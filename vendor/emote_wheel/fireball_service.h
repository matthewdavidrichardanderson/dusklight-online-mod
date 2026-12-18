#pragma once
#include <mods/service.hpp>
#define FIREBALL_SERVICE_ID "local.fireball.emotes"
enum FireballId { FB_IDLE=-1, FB_FIREBALL=0, FB_GANGNAM=1, FB_GRIDDY=3,
 FB_SWING=4, FB_SIX=5, FB_ENTRANCED=6, FB_MACARENA=7 };
// Game thread only. Never send pointers or native structs over the network.
struct FireballState {
 int32_t id;
 uint32_t generation; // changes on every start, including a restart of the same ID
 float frame, fps, speed, walkBlend; // speed is travel cap, not animation rate
 uint32_t frameCount, synced, loops;
 double elapsedSeconds; // subtract from shared network time to recover start
};
// One zero-initialized override per remote body, owned by the caller.
// Apply after composing each normal joint local matrix, before parent concatenation.
struct FireballBody {
 const void* model;
 float rotation[35][3][3], root[3], hem[8][3];
 void apply(const void* body,unsigned joint,float (*local)[4]) const {
  if(!model||model!=body||!local||joint>=35||joint==5||joint==10||joint==15)return;
  for(int r=0;r<3;r++){
   for(int c=0;c<3;c++)local[r][c]=rotation[joint][r][c];
   if(joint==0)local[r][3]=root[r];
   if(joint>=27)local[r][3]+=hem[joint-27][r];
  }
 }
};
// 1.2: what a receiver needs to play a dance it did not start itself.
struct FireballInfo {
 uint32_t frameCount;
 uint32_t loops; // 0 for a dance that plays once
 double duration;
};
struct FireballService {
 ServiceHeader header;
 ModResult (*local)(FireballState*);
 // Frame is fractional, in this motion's native units. Looping clips wrap.
 ModResult (*play)(FireballBody*,const void* model,int32_t id,double frame,float walkBlend);
 ModResult (*stop)(FireballBody*);
 // 1.1, game thread only. Read-only interleaved PCM16 until Fireball shutdown.
 // Frame count is per channel. Sample zero corresponds to motion frame zero.
 // Loop over frameCount except FB_SIX, which ends after one pass.
 ModResult (*audio)(int32_t id,const int16_t** samples,uint32_t* frameCount,
                    uint32_t* sampleRate,uint32_t* channels);
 // 1.2, game thread only. IDs are local to each machine; keys are stable dance names
 // (a-z, 0-9, '_', '-', '.', at most 31 bytes). find returns MOD_UNAVAILABLE when the
 // dance is not installed here.
 ModResult (*key_of)(int32_t id,char* key,uint32_t size);
 ModResult (*find)(const char* key,int32_t* id);
 ModResult (*info)(int32_t id,FireballInfo* out);
};
MOD_DECLARE_SERVICE(FireballService, fireball_api, FIREBALL_SERVICE_ID, 1, 2);
// Consumer, in exactly one .cpp: IMPORT_OPTIONAL_SERVICE_VERSION(FireballService, fireball_api, 0);
// If absent, skip the override. Call play each render using elapsed * fps.
// Stop on idle, disconnect, body replacement or missing service (clear the slot).

#pragma once
#include <mods/service.hpp>
#define SKINLOADER_SERVICE_ID "skinloader.skins"
enum SkinLoaderOutfit { SL_HERO=0, SL_ORDON=1, SL_ZORA=2, SL_MAGIC=3 };
enum SkinLoaderPart { SL_BODY=0, SL_HEAD=1, SL_FACE=2, SL_HANDS=3 };
struct SkinLoaderModels {
 const void* data[4];
 uint32_t size[4];
};
struct SkinLoaderClip {
 const int16_t* samples;
 uint32_t count;
 uint32_t rate;
};
struct SkinLoaderService {
 ServiceHeader header;
 ModResult (*worn)(char* key,uint32_t size);
 ModResult (*light)(const char* key,uint32_t outfit,SkinLoaderModels* out);
 ModResult (*move)(const char* key,const char* path,const void** data,uint32_t* size);
 ModResult (*voice)(const char* key,uint32_t sound,SkinLoaderClip* out);
};
MOD_DECLARE_SERVICE(SkinLoaderService, skinloader_api, SKINLOADER_SERVICE_ID, 1, 1);

#pragma once

#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <functional>
#include <map>
#include <span>
#include <string>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <vector>

// Other compilers can lay a class out differently once its members are public,
// so there the build turns the access check off for these files instead.
#if defined(_MSC_VER) && !defined(__clang__)
#define private public
#define protected public
#endif

#include "paintsplash.h"

static u32 call023FE258AndFallbackTo02401658_023FE288(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023FE288, u32, arg3, arg4, arg5);
    u32 result = gabi::call<u32>(0x023FE258, arg3, arg4);
    if (result != 0u) result = gabi::call<u32>(0x02401658, result, arg5);
    return result;
}

VERIFY(0x023FE288, call023FE258AndFallbackTo02401658_023FE288);

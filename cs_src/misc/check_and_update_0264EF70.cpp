#include "paintsplash.h"

static u32 checkAndUpdate_0264EF70(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0264EF70, u32, first, second);
    s32 result = gabi::call<s32>(0x0264EA38, first);
    if (result != 0) {
        return gabi::call<u32>(0x026713E4, (u32)result, second);
    }
    return (u32)result;
}

VERIFY(0x0264EF70, checkAndUpdate_0264EF70);

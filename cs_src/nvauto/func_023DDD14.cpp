#include "paintsplash.h"

static s32 func_023DDD14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DDD14, s32, arg0);
    if ((s32)gabi::load<u8>(0x48B414 + arg0) != 0 || gabi::load<s32>(arg0 + 0x48B414 + 0x14) != 0 || (s32)gabi::load<u8>(0x48B42C + arg0) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x023DDD14, func_023DDD14);

#include "paintsplash.h"

static s32 func_0232190C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232190C, s32, arg0);
    return (s32)(gabi::load<u32>(gabi::call<s32>(0x0231FED4, arg0) + 4) >> 0x11 & 1);
}

VERIFY(0x0232190C, func_0232190C);

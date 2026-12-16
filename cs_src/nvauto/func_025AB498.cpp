#include "paintsplash.h"

static s32 func_025AB498(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025AB498, s32, arg0);
    return gabi::call<s32>(0x02414A40, arg0 + 0x80) != 0;
}

VERIFY(0x025AB498, func_025AB498);

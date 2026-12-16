#include "paintsplash.h"

static s32 func_025AB884(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025AB884, s32, arg0);
    gabi::call<s32>(0x02746684, 0x10165CB4, arg0);
    gabi::store<s8>(0x10165CB4u + 5, (s8)0);
    return 0x10165CB4;
}

VERIFY(0x025AB884, func_025AB884);

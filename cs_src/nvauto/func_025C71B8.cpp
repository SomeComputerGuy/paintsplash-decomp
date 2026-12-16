#include "paintsplash.h"

static s32 func_025C71B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C71B8, s32, arg0, arg1);
    gabi::call<s32>(0x02747AE0, 0x101661B8, 0x10087FE4);
    return 0x101661B8;
}

VERIFY(0x025C71B8, func_025C71B8);

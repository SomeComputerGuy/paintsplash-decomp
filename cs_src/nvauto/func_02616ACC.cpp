#include "paintsplash.h"

static s32 func_02616ACC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02616ACC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x02616ACC, func_02616ACC);

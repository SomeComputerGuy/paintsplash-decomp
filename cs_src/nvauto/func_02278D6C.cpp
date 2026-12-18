#include "paintsplash.h"

static s32 func_02278D6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02278D6C, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x02278D6C, func_02278D6C);

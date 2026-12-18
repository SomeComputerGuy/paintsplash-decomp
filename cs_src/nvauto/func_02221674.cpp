#include "paintsplash.h"

static u8 func_02221674(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02221674, u8, arg0, arg1);
    return gabi::load<u8>(arg0 + arg1);
}

VERIFY(0x02221674, func_02221674);

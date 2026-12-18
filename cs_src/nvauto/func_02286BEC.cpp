#include "paintsplash.h"

static s32 func_02286BEC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02286BEC, s32, arg0, arg1);
    return arg1;
}

VERIFY(0x02286BEC, func_02286BEC);

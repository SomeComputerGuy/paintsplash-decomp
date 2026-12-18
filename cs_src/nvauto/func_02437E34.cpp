#include "paintsplash.h"

static s32 func_02437E34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437E34, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x02437E34, func_02437E34);

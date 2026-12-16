#include "paintsplash.h"

static s32 func_026B9A34(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026B9A34, s32, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x026B9978, arg0, arg1, arg2, arg3);
    return 1;
}

VERIFY(0x026B9A34, func_026B9A34);

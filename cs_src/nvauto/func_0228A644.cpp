#include "paintsplash.h"

static void func_0228A644(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0228A644, void, arg0, arg1, arg2, arg3);
    gabi::store<s8>(arg3 + 1, (s8)gabi::call<s32>(0x0228A59C, arg2, arg1 + 4));
    gabi::store<s8>(arg3, (s8)1);
}

VERIFY(0x0228A644, func_0228A644);

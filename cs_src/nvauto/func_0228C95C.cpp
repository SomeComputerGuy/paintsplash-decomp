#include "paintsplash.h"

static void func_0228C95C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0228C95C, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02286644, gabi::call<s32>(0x0228554C), arg0, arg1, arg2);
}

VERIFY(0x0228C95C, func_0228C95C);

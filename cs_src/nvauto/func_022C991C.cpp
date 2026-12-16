#include "paintsplash.h"

static void func_022C991C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022C991C, void, arg0, arg1, arg2);
    gabi::call<s32>(0x0226F4AC, arg0 + 0x67C, 0, 0, 0);
    gabi::call<s32>(0x02268484, arg0, arg1, arg2);
}

VERIFY(0x022C991C, func_022C991C);

#include "paintsplash.h"

static void func_022C002C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C002C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0274616C, arg0 + 8, 9, 0x58, 0x022C0018, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x022C002C, func_022C002C);

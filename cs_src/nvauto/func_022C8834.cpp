#include "paintsplash.h"

static void func_022C8834(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C8834, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x974, 0x1003196C);
        gabi::call<s32>(0x0226FCE8, arg0 + 0x67C);
        gabi::call<s32>(0x0225F6B4, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x022C8834, func_022C8834);

#include "paintsplash.h"

static void func_022DDC60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DDC60, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x974, 0x1003383C);
        gabi::call<s32>(0x022DDC24, arg0);
        gabi::call<s32>(0x0224B9C0, arg0 + 0x9A8, 2);
        gabi::call<s32>(0x0225F6B4, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x022DDC60, func_022DDC60);

#include "paintsplash.h"

static void func_0225F64C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225F64C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0225F594, arg0);
        gabi::call<s32>(0x021EB594, arg0 + 0x218, 2);
        gabi::call<s32>(0x021E84D8, arg0 + 4, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0225F64C, func_0225F64C);

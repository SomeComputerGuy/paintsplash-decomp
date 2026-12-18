#include "paintsplash.h"

static void func_0229C0A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229C0A4, void, arg0, arg1);
    if (arg0 != 0) {
        if (arg0 != -0x14) {
            if (gabi::load<s32>((u32)(arg0 + 0x14)) != 0) {
                gabi::call<void>(0x0274616C, gabi::load<s32>((u32)(arg0 + 0x14)), -1, 0x40, 0, 1);
            }
        }
        if (arg0 != -0x10) {
            if (gabi::load<s32>((u32)(arg0 + 0x10)) != 0) {
                gabi::call<void>(0x0274616C, gabi::load<s32>((u32)(arg0 + 0x10)), -1, 0x28, 0, 1);
            }
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0229C0A4, func_0229C0A4);

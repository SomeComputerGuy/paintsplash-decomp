#include "paintsplash.h"

static void func_0262EB5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0262EB5C, void, arg0, arg1);
    if (arg0 != 0) {
        if (gabi::call<s32>(0x02414A40, arg0 + 0x90) != 0) {
            gabi::call<s32>(0x0237EAEC, gabi::call<s32>(0x02414A40, arg0 + 0x90));
        }
        if (gabi::call<s32>(0x02414A40, arg0 + 0xA0) != 0) {
            gabi::call<s32>(0x0237EAEC, gabi::call<s32>(0x02414A40, arg0 + 0xA0));
        }
        if (gabi::call<s32>(0x02414A40, arg0 + 0x98) != 0) {
            gabi::call<s32>(0x0237EAEC, gabi::call<s32>(0x02414A40, arg0 + 0x98));
        }
        if (gabi::call<s32>(0x02414A40, arg0 + 0xA8) != 0) {
            gabi::call<s32>(0x0237EAEC, gabi::call<s32>(0x02414A40, arg0 + 0xA8));
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0262EB5C, func_0262EB5C);

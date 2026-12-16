#include "paintsplash.h"

static void func_021EAEC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021EAEC0, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x20C);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x021EA0F4, temp_r3);
        gabi::call<s32>(0x021EAC1C, gabi::load<s32>(arg0 + 0x20C), arg0 + 0x1C8);
    }
}

VERIFY(0x021EAEC0, func_021EAEC0);

#include "paintsplash.h"

static void func_0228CE5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228CE5C, void, arg0, arg1);
    s32 temp_r12;

    gabi::store<s32>(arg0 + 0x808C, arg1);
    gabi::call<s32>(0x0227C5BC, arg0, arg1);
    gabi::call<s32>(0x02273520, arg0 + 0x10, arg1);
    gabi::call<s32>(0x0228588C, gabi::call<s32>(0x0228554C));
    if ((s32)gabi::load<u8>(gabi::call<s32>(0x0228CE10) + 0x8C) != 0) {
        temp_r12 = gabi::load<s32>(arg0 + 0x808C);
        gabi::call<s32>(0x021EA088, temp_r12 + 4, gabi::load<s32>(temp_r12 + 0x21C));
    }
}

VERIFY(0x0228CE5C, func_0228CE5C);

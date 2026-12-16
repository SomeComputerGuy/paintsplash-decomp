#include "paintsplash.h"

static void func_0250523C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0250523C, void, arg0);
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    temp_r12 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r9 + 0x19C) * 4 + gabi::load<s32>(temp_r9 + 0x180)) + 0x164);
    gabi::store<s32>(temp_r12 + 0x2C, gabi::load<s32>(arg0));
    gabi::store<s32>(temp_r12 + 0x30, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(temp_r12 + 0x34, gabi::load<s32>(arg0 + 8));
}

VERIFY(0x0250523C, func_0250523C);

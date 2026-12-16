#include "paintsplash.h"

static void func_025052CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025052CC, void, arg0);
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    temp_r12 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r9 + 0x19C) * 4 + gabi::load<s32>(temp_r9 + 0x180)) + 0x164);
    gabi::store<s32>(temp_r12 + 0x44, gabi::load<s32>(arg0));
    gabi::store<s32>(temp_r12 + 0x48, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(temp_r12 + 0x4C, gabi::load<s32>(arg0 + 8));
}

VERIFY(0x025052CC, func_025052CC);

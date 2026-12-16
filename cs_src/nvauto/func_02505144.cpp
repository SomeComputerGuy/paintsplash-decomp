#include "paintsplash.h"

static void func_02505144(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02505144, void, arg0);
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    temp_r12 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r9 + 0x19C) * 4 + gabi::load<s32>(temp_r9 + 0x180)) + 0x164);
    gabi::store<s32>(temp_r12 + 0xC, gabi::load<s32>(arg0));
    gabi::store<s32>(temp_r12 + 0x10, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>(arg0 + 8));
}

VERIFY(0x02505144, func_02505144);

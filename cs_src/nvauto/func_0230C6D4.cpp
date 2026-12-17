#include "paintsplash.h"

static void func_0230C6D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230C6D4, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r9;
    u32 temp_retR4;

    temp_r9 = gabi::load<u32>(arg0 + 0x58);
    if (temp_r9 == 0u || gabi::load<u32>(temp_r9 + 8) != gabi::load<u32>(arg0 + 0x5C)) {
        temp_r12 = gabi::load<u32>(0x100B5F28u);
        gabi::call<void>(0x02232D88, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8, 4, 0);
        temp_ret = gabi::call<s32>(0x0222F8CC, (s32)gabi::load<u32>(0x100B5F28u), 0x100362AC); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<u32>(arg0 + 0x58, (u32)temp_r3); gabi::store<u32>(arg0 + 0x5C, temp_r4);
        temp_r12_2 = gabi::load<u32>(0x100B5F28u);
        gabi::call<void>(0x02232D88, gabi::load<s32>(temp_r12_2 + 0x2EC) + gabi::load<u8>(temp_r12_2 + 0x2F0) * 0xE8, 0, 0);
    }
}

VERIFY(0x0230C6D4, func_0230C6D4);

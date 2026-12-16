#include "paintsplash.h"

static void func_02464F7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02464F7C, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(0x100B5F28u);
    gabi::call<s32>(0x02232D88, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8, arg0, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02464F7C, func_02464F7C);

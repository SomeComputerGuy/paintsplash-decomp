#include "paintsplash.h"

static void func_02464FD0()
{
    PAINTSPLASH_FUNC(0x02464FD0, void);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(0x100B5F28u);
    gabi::call<s32>(0x02232DF0, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02464FD0, func_02464FD0);

#include "paintsplash.h"

static void func_022FF588(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FF588, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r12;

    temp_r3 = gabi::load<s32>(arg0 + 0x14);
    if (temp_r3 != 0) {
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, temp_r3) + 0x178) + 0x1D, (s8)0);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r3_2 != 0) {
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, temp_r3_2) + 0x178) + 0x1D, (s8)0);
    }
    if (gabi::call<s32>(0x025DDE50) == 0) {
        temp_r12 = gabi::load<u32>(0x100B5F28u);
        gabi::call<s32>(0x02232D88, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8, 0, 0);
    }
}

VERIFY(0x022FF588, func_022FF588);

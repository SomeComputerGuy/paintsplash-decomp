#include "paintsplash.h"

static void func_02400950(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02400950, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r12_3;
    u32 temp_r12;
    u32 temp_r12_2;

    if (arg1 != 0) {
        temp_r12 = (u32)(arg0 + gabi::load<s32>(arg0 + 0x474) * 0xC);
        temp_r0 = gabi::load<s32>(temp_r12 + 0x78);
        if (temp_r0 != 0) {
            gabi::call<void>(0xC0004F70, 0x40, gabi::load<s32>(temp_r12 + 0x70), temp_r0 * 0x10);
        }
    }
    temp_r12_2 = (u32)(arg0 + gabi::load<s32>(arg0 + 0x478) * 8);
    temp_r12_3 = gabi::load<s32>(temp_r12_2 + 0x88 + 4);
    if (temp_r12_3 != 0) {
        gabi::call<void>(0xC0004F70, 0x40, gabi::load<s32>(temp_r12_2 + 0x88), temp_r12_3 * 0x30);
    }
}

VERIFY(0x02400950, func_02400950);

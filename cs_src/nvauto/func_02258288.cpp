#include "paintsplash.h"

static s32 func_02258288()
{
    PAINTSPLASH_FUNC(0x02258288, s32);
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_r12_4;
    s32 temp_r12_5;
    s32 temp_r12_6;

    temp_r12 = gabi::load<s32>(0x100B5F0Cu);
    if (temp_r12 != 0 && gabi::call<s32>(0x02251844, temp_r12 + 0xC) == 0 || ((temp_r12_2 = gabi::load<s32>(0x100B5F00u)), temp_r12_2 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_2 + 0xC) == 0 || ((temp_r12_3 = gabi::load<s32>(0x100B5F18u)), temp_r12_3 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_3 + 0xC) == 0 || ((temp_r12_4 = gabi::load<s32>(0x100B5F04u)), temp_r12_4 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_4 + 0xC) == 0 || ((temp_r12_5 = gabi::load<s32>(0x100B5F10u)), temp_r12_5 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_5 + 0xC) == 0 || ((temp_r12_6 = gabi::load<s32>(0x100B5F14u)), temp_r12_6 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_6 + 0xC) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02258288, func_02258288);

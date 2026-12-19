#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02258288()
{
    PAINTSPLASH_FUNC(0x02258288, s32);
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_r12_4;
    s32 temp_r12_5;
    s32 temp_r12_6;

    temp_r12 = (s32)g_100B5F0C.get();
    if (temp_r12 != 0 && gabi::call<s32>(0x02251844, temp_r12 + 0xC) == 0 || ((temp_r12_2 = (s32)g_100B5F00.get()), temp_r12_2 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_2 + 0xC) == 0 || ((temp_r12_3 = (s32)g_100B5F18.get()), temp_r12_3 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_3 + 0xC) == 0 || ((temp_r12_4 = (s32)g_100B5F04.get()), temp_r12_4 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_4 + 0xC) == 0 || ((temp_r12_5 = (s32)g_100B5F10.get()), temp_r12_5 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_5 + 0xC) == 0 || ((temp_r12_6 = (s32)g_100B5F14.get()), temp_r12_6 == 0 == 0) && gabi::call<s32>(0x02251844, temp_r12_6 + 0xC) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02258288, func_02258288);

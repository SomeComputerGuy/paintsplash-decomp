#include "paintsplash.h"

static void func_020152E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020152E4, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r30_4;
    u32 temp_r3;

    temp_r30 = gabi::load<s32>(arg0 + 4);
    gabi::store<s32>(temp_r30 + 4, gabi::call<s32>(0x0201520C, arg0, gabi::load<s32>(gabi::load<u32>(arg1 + 4) + 4), temp_r30));
    temp_r30_2 = gabi::load<s32>(arg0 + 4);
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(arg1 + 8));
    temp_r3 = gabi::load<u32>(temp_r30_2 + 4);
    if ((s32)gabi::load<u8>(temp_r3 + 0x31) == 0) {
        gabi::store<s32>(temp_r30_2, gabi::call<s32>(0x020152B8, (s32)temp_r3));
        temp_r30_3 = gabi::load<s32>(arg0 + 4);
        gabi::store<s32>(temp_r30_3 + 8, gabi::call<s32>(0x0201502C, (s32)gabi::load<u32>(temp_r30_3 + 4)));
        return;
    }
    gabi::store<s32>(temp_r30_2, temp_r30_2);
    temp_r30_4 = gabi::load<s32>(arg0 + 4);
    gabi::store<s32>(temp_r30_4 + 8, temp_r30_4);
}

VERIFY(0x020152E4, func_020152E4);

#include "paintsplash.h"

static void func_0231F188(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0231F188, void, arg0, arg1, arg2);
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r30;
    u32 temp_retR4;

    gabi::call<void>(0x0231F088, arg0);
    temp_r30 = gabi::cpu->r[3];
    temp_ret = gabi::call<s32>(0x0231C038, arg0); temp_retR4 = gabi::cpu->r[4];
    temp_r4 = temp_retR4;
    if (temp_ret != 0) {
        if ((s32)temp_r4 != 0 && (s32)gabi::cpu->r[5] != 0) {
            gabi::store<s8>(temp_r30 + 0x31, (s8)1);
            gabi::store<s32>(temp_r30 + 0x40, gabi::load<s32>(temp_r4));
            gabi::store<s32>(temp_r30 + 0x44, gabi::load<s32>(temp_r4 + 4));
            gabi::store<s32>(temp_r30 + 0x48, gabi::load<s32>(temp_r4 + 8));
            gabi::store<s32>(temp_r30 + 0x34, gabi::load<s32>(gabi::cpu->r[5]));
            gabi::store<s32>(temp_r30 + 0x38, gabi::load<s32>(gabi::cpu->r[5] + 4));
            gabi::store<s32>(temp_r30 + 0x3C, gabi::load<s32>(gabi::cpu->r[5] + 8));
            return;
        }
        gabi::store<s8>(temp_r30 + 0x31, (s8)0);
    }
}

VERIFY(0x0231F188, func_0231F188);

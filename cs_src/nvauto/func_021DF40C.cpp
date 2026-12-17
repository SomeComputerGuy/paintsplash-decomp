#include "paintsplash.h"

static void func_021DF40C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DF40C, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;
    s32 temp_r3;
    s32 var_ctr;
    u32 var_r10;

    gabi::store<s32>(arg0, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(arg1 + 8));
    gabi::call<void>(0x021DF368, arg0, arg1);
    gabi::call<void>(0x021DEB54, (s32)gabi::cpu->r[3]);
    temp_r3 = gabi::call<s32>(0x021DF3A4, (s32)gabi::cpu->r[3]);
    temp_f0 = gabi::load<f32>(0x10021EB4u); temp_f13 = gabi::load<f32>(0x10021EC0u); var_ctr = 4; var_r10 = (u32)(temp_r3 + 0x41CC);
    do {
        gabi::store<s16>(var_r10 + 0x78, (s16)-2); gabi::store<f32>(var_r10 + 0x64, temp_f13); gabi::store<s8>(var_r10 + 0x5C, (s8)0); gabi::store<f32>(var_r10 + 0x60, temp_f0); gabi::store<f32>(var_r10 + 0x68, temp_f0);
        var_r10 += 0x44;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<f32>(temp_r3 + 0x4498, temp_f0); gabi::store<f32>(temp_r3 + 0x4494, temp_f13); gabi::store<f32>(temp_r3 + 0x4490, temp_f0); gabi::store<s8>(temp_r3 + 0x448C, (s8)0); gabi::store<s16>(temp_r3 + 0x44A8, (s16)-2);
}

VERIFY(0x021DF40C, func_021DF40C);

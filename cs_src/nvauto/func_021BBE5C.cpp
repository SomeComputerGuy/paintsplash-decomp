#include "paintsplash.h"

static void func_021BBE5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021BBE5C, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f31;
    s32 var_ctr;
    u32 temp_r30;
    u32 var_r8;

    gabi::call<void>(0x021B6400, arg0);
    var_r8 = (u32)(arg0 + 0x2D70); gabi::store<s32>(arg0 + 0x2BB8, 0); temp_r30 = (u32)(arg0 + 0x2BB8);
    temp_f0 = gabi::load<f32>(0x10021370u);
    gabi::store<s32>(arg0 + 0x2BBC, 0);
    temp_f31 = gabi::load<f32>(0x10021374u); var_ctr = 0xD;
    temp_f13 = temp_f31; gabi::store<s32>(arg0 + 0x2BC8, 0);
    do {
        gabi::store<f32>(var_r8 + 0x14, temp_f13); gabi::store<s8>(var_r8 + 0x30, (s8)0); gabi::store<f32>(var_r8 + 0x20, temp_f0); gabi::store<s32>(var_r8, 0); gabi::store<s32>(var_r8 + 4, 0); gabi::store<s32>(var_r8 + 0x2C, 0); gabi::store<f32>(var_r8 + 0x24, temp_f0); gabi::store<s8>(var_r8 + 0x31, (s8)0); gabi::store<f32>(var_r8 + 0x18, temp_f13); gabi::store<f32>(var_r8 + 0x10, temp_f13); gabi::store<s32>(var_r8 + 0x28, -1); gabi::store<f32>(var_r8 + 0x1C, temp_f0); gabi::store<s8>(var_r8 + 0x32, (s8)0);
        var_r8 += 0x38;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<f32>(temp_r30 + 0x50C, temp_f0); gabi::store<s32>(temp_r30 + 0x514, 0); gabi::store<s32>(temp_r30 + 0x490, 3); gabi::store<f32>(temp_r30 + 0x4F4, temp_f0); gabi::store<f32>(temp_r30 + 0x504, temp_f31); gabi::store<s8>(temp_r30 + 0x4F8, (s8)0); gabi::store<f32>(temp_r30 + 0x4EC, temp_f31); gabi::store<f32>(temp_r30 + 0x4E4, temp_f31); gabi::store<f32>(temp_r30 + 0x4E8, temp_f31); gabi::store<f32>(temp_r30 + 0x508, temp_f0); gabi::store<f32>(temp_r30 + 0x4F0, temp_f31); gabi::store<s32>(temp_r30 + 0x498, 0); gabi::store<s32>(temp_r30 + 0x49C, 0); gabi::store<s32>(temp_r30 + 0x4A0, 0); gabi::store<s32>(temp_r30 + 0x4A4, 0); gabi::store<s32>(temp_r30 + 0x4A8, 0); gabi::store<s32>(temp_r30 + 0x4AC, 0); gabi::store<s32>(temp_r30 + 0x4B0, 0); gabi::store<s32>(temp_r30 + 0x4B4, 0); gabi::store<f32>(temp_r30 + 0x500, temp_f31); gabi::store<f32>(temp_r30 + 0x510, temp_f0);
    gabi::call<void>(0x021BBE14, arg0);
    gabi::store<s8>(temp_r30 + 0x620, (s8)0); gabi::store<s32>(temp_r30 + 0x6A4, -1); gabi::store<f32>(temp_r30 + 0x6AC, temp_f31); gabi::store<s32>(temp_r30 + 0x6A0, 0); gabi::store<f32>(temp_r30 + 0x6A8, temp_f31); gabi::store<f32>(temp_r30 + 0x6B0, temp_f31);
    gabi::store<s32>(arg0 + 0x2920, 0); gabi::store<s32>(arg0 + 0x2924, 0);
}

VERIFY(0x021BBE5C, func_021BBE5C);

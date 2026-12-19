#include "paintsplash.h"

static void func_02640024(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02640024, void, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f10;
    f32 temp_f13;
    f32 var_f0;
    f32 var_f11;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r10_3;
    u32 temp_r10_4;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r11;
    u32 temp_r8;
    u32 temp_r8_2;

    if (gabi::load<u8>(arg0 + 0x24) != (u32)arg1 || arg4 != 0) {
        temp_f10 = gabi::load<f32>(0x100933CCu); temp_f13 = gabi::load<f32>(0x100933D0u);
        if (arg1 != 0) {
            var_f11 = temp_f13;
            var_f0 = var_f11;
        } else {
            var_f11 = temp_f10;
            var_f0 = var_f11;
        }
        temp_r11 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x28) + 0x68);
        if (gabi::load<f32>(temp_r11 + 0x20) != var_f11) {
            temp_r10 = gabi::load<u32>(temp_r11 + 0x10);
            gabi::store<f32>(temp_r11 + 0x20, var_f11);
            gabi::store<s8>(temp_r10, (s8)1);
        }
        if (gabi::load<f32>(temp_r11 + 0x24) != temp_f13) {
            temp_r12 = gabi::load<u32>(temp_r11 + 0x10);
            gabi::store<f32>(temp_r11 + 0x24, temp_f13);
            gabi::store<s8>(temp_r12, (s8)1);
        }
        if (gabi::load<f32>(temp_r11 + 0x28) != var_f0) {
            temp_r12_2 = gabi::load<u32>(temp_r11 + 0x10);
            gabi::store<f32>(temp_r11 + 0x28, var_f0);
            gabi::store<s8>(temp_r12_2, (s8)1);
        }
        temp_r8 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x2C) + 0x68);
        if (gabi::load<f32>(temp_r8 + 0x20) != var_f11) {
            temp_r10_2 = gabi::load<u32>(temp_r8 + 0x10);
            gabi::store<f32>(temp_r8 + 0x20, var_f11);
            gabi::store<s8>(temp_r10_2, (s8)1);
        }
        if (gabi::load<f32>(temp_r8 + 0x24) != temp_f13) {
            temp_r7 = gabi::load<u32>(temp_r8 + 0x10);
            gabi::store<f32>(temp_r8 + 0x24, temp_f13);
            gabi::store<s8>(temp_r7, (s8)1);
        }
        if (gabi::load<f32>(temp_r8 + 0x28) != var_f0) {
            temp_r10_3 = gabi::load<u32>(temp_r8 + 0x10);
            gabi::store<f32>(temp_r8 + 0x28, var_f0);
            gabi::store<s8>(temp_r10_3, (s8)1);
        }
        temp_r8_2 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x30) + 0x68);
        if (gabi::load<f32>(temp_r8_2 + 0x20) != temp_f10) {
            temp_r7_2 = gabi::load<u32>(temp_r8_2 + 0x10);
            gabi::store<f32>(temp_r8_2 + 0x20, temp_f10);
            gabi::store<s8>(temp_r7_2, (s8)1);
        }
        if (gabi::load<f32>(temp_r8_2 + 0x24) != temp_f13) {
            temp_r10_4 = gabi::load<u32>(temp_r8_2 + 0x10);
            gabi::store<f32>(temp_r8_2 + 0x24, temp_f13);
            gabi::store<s8>(temp_r10_4, (s8)1);
        }
        if (gabi::load<f32>(temp_r8_2 + 0x28) != temp_f10) {
            temp_r12_3 = gabi::load<u32>(temp_r8_2 + 0x10);
            gabi::store<f32>(temp_r8_2 + 0x28, temp_f10);
            gabi::store<s8>(temp_r12_3, (s8)1);
        }
        if (arg1 != 0 && arg3 != 0) {
            gabi::call<void>(0x0263FF98, arg0, 5, arg2);
        }
        gabi::store<u8>(arg0 + 0x24, (u8)arg1);
    }
}

VERIFY(0x02640024, func_02640024);

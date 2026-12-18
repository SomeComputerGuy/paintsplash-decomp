#include "paintsplash.h"

static void func_02162B8C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02162B8C, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r12;
    u32 temp_r27;

    var_r31 = arg0; temp_f31 = gabi::load<f32>(0x1001BA9Cu); temp_f30 = gabi::load<f32>(0x1001BA98u); var_r28 = 0xA;
    do {
        temp_r27 = gabi::load<u32>(var_r31 + 0x38);
        temp_cr0_eq = temp_r27 == 0u;
        var_r31 += 0x28;
        if (temp_cr0_eq == 0) {
            gabi::call<void>(0x023809E0, (s32)(temp_r27 + 0x28), arg2);
            temp_f12 = gabi::load<f32>(arg1 + 0xA0); temp_f13 = gabi::load<f32>(arg1 + 0xA4); temp_f0 = gabi::load<f32>(arg1 + 0xA8); temp_r12 = gabi::load<u32>(temp_r27 + 0x84);
            if (temp_f12 < temp_f30) {
                if (gabi::load<f32>(temp_r12 + 0x20) != temp_f31) {
                    gabi::store<f32>(temp_r12 + 0x20, temp_f31);
                    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
                }
                if (gabi::load<f32>(temp_r12 + 0x24) != temp_f13) {
                    gabi::store<f32>(temp_r12 + 0x24, temp_f13);
                    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
                }
                if (gabi::load<f32>(temp_r12 + 0x28) != temp_f0) {
                    gabi::store<f32>(temp_r12 + 0x28, temp_f0);
                    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
                }
            } else {
                if (gabi::load<f32>(temp_r12 + 0x20) != temp_f12) {
                    gabi::store<f32>(temp_r12 + 0x20, temp_f12);
                    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
                }
                if (gabi::load<f32>(temp_r12 + 0x24) != temp_f13) {
                    gabi::store<f32>(temp_r12 + 0x24, temp_f13);
                    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
                }
                if (gabi::load<f32>(temp_r12 + 0x28) != temp_f0) {
                    gabi::store<f32>(temp_r12 + 0x28, temp_f0);
                    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
                }
            }
        }
        var_r28 -= 1;
    } while (var_r28 != 0);
}

VERIFY(0x02162B8C, func_02162B8C);

#include "paintsplash.h"

static void func_023FF184(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023FF184, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x40u> frame;
    u32 var_r31;
    u32 var_r9;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r12;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r30 = gabi::load<s32>(arg2);
    temp_r3 = gabi::call<s32>(0x023FF0DC, arg0, arg1);
    if (temp_r3 != 0 && (s32)gabi::load<u8>(temp_r3 + 0x2E2) == 0) {
        temp_r3_2 = gabi::call<s32>(0x023F7724, arg0);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x0274DF3C, temp_r3_2, 0x1A);
            temp_r12 = gabi::load<s32>(temp_r3_2 + 0x30); temp_f0 = gabi::load<f32>(0x100434F8u);
            gabi::store<f32>(temp_r3_2 + 0x48, gabi::load<f32>(0x10043538u));
            gabi::store<f32>(temp_r3_2 + 0x40, temp_f0); gabi::store<f32>(temp_r3_2 + 0x44, temp_f0); gabi::store<s32>(temp_r3_2 + 0x18, temp_r30); gabi::store<s32>(temp_r3_2 + 0x3C, 0);
            temp_f0_2 = gabi::load<f32>(0x100B576Cu);
            gabi::store<s32>(temp_r3_2 + 0x30, (s32)(temp_r12 & ~0xC0000000u | 0x80000000u)); gabi::store<f32>(temp_r3_2 + 0x1C, temp_f0_2);
            if (arg3 != 0) {
                gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg3 + 4)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg3)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(arg3 + 8));
                gabi::store<s32>(temp_r3_2, gabi::load<s32>((frame + 0x14)));
                temp_f12 = gabi::load<f32>(0x100435A4u);
                gabi::store<s32>(temp_r3_2 + 4, gabi::load<s32>((frame + 0x14) + 4));
                temp_r0 = gabi::load<s32>((frame + 0x14) + 8);
                gabi::store<f32>(temp_r3_2 + 0xC, temp_f12); gabi::store<s32>(temp_r3_2 + 8, temp_r0);
                temp_f13 = gabi::load<f32>(0x100B5764u);
                gabi::store<f32>(temp_r3_2 + 0x10, temp_f12); var_r31 = (u32)(temp_r3_2 + 0x14); gabi::store<f32>(temp_r3_2 + 0x14, temp_f13);
                gabi::call<void>(0x02410068, (s32)(frame + 0x20), temp_r3, temp_r3_2);
                gabi::store<s32>(temp_r3_2 + 0x4C, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r3_2 + 0x50, gabi::load<s32>((frame + 0x24))); gabi::store<s32>(temp_r3_2 + 0x54, gabi::load<s32>((frame + 0x28)));
                gabi::store<s32>((frame + 0xC), temp_r30);
                gabi::call<void>(0x02410ED4, temp_r3, (s32)(frame + 0xC), 0);
                gabi::store<s32>((frame + 0x10), temp_r30);
                gabi::call<void>(0x023FAF24, arg0, arg0 + 0x417618, (s32)(frame + 0x10));
                var_f1 = gabi::call<f32>(0x02411130, temp_r3, temp_r3_2);
                gabi::store<f32>((frame + 0x8), var_f1);
            } else {
                temp_r10 = gabi::load<s32>(temp_r3 + 4);
                gabi::store<s32>((frame + 0x14), temp_r10); gabi::store<s32>((frame + 0x18), gabi::load<s32>(temp_r3 + 8)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(temp_r3 + 0xC));
                gabi::store<s32>(temp_r3_2, temp_r10);
                temp_f12_2 = gabi::load<f32>(0x100435A4u);
                gabi::store<s32>(temp_r3_2 + 4, gabi::load<s32>((frame + 0x18))); gabi::store<f32>(temp_r3_2 + 0xC, temp_f12_2); gabi::store<s32>(temp_r3_2 + 8, gabi::load<s32>((frame + 0x1C)));
                temp_f13_2 = gabi::load<f32>(0x100B5764u);
                gabi::store<f32>(temp_r3_2 + 0x10, temp_f12_2); var_r31 = (u32)(temp_r3_2 + 0x14); gabi::store<f32>(temp_r3_2 + 0x14, temp_f13_2);
                gabi::call<void>(0x02410068, (s32)(frame + 0x20), temp_r3, temp_r3_2);
                gabi::store<s32>(temp_r3_2 + 0x4C, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r3_2 + 0x50, gabi::load<s32>((frame + 0x24))); gabi::store<s32>(temp_r3_2 + 0x54, gabi::load<s32>((frame + 0x28)));
                gabi::store<s32>((frame + 0xC), temp_r30);
                gabi::call<void>(0x02410ED4, temp_r3, (s32)(frame + 0xC), 0);
                gabi::store<s32>((frame + 0x10), temp_r30);
                gabi::call<void>(0x023FAF24, arg0, arg0 + 0x417618, (s32)(frame + 0x10));
                var_f1 = gabi::call<f32>(0x02411130, temp_r3, temp_r3_2);
                gabi::store<f32>((frame + 0x8), var_f1);
            }
            var_r9 = (frame + 0x8);
            if (!(gabi::load<f32>(var_r31) < var_f1)) {
                var_r9 = var_r31;
            }
            gabi::store<f32>(var_r31, gabi::load<f32>(var_r9));
            gabi::store<s8>(temp_r3_2 + 0x34, (s8)gabi::load<s32>(temp_r3 + 0x38));
            gabi::store<s8>(temp_r3_2 + 0x35, (s8)gabi::load<s32>(temp_r3 + 0x38));
        }
    }
}

VERIFY(0x023FF184, func_023FF184);

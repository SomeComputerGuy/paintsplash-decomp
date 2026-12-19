#include "paintsplash.h"

static s32 func_023FAF94(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023FAF94, s32, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x30u> frame;
    u32 var_r9;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f13_2;
    s32 temp_r11;
    s32 temp_r28;
    s32 var_r31;
    s32 callRet0;
    f32 callRet1;

    temp_r28 = gabi::load<s32>(arg1);
    var_r31 = gabi::call<s32>(0x023F7724, arg0);
    if (var_r31 != 0) {
        gabi::call<void>(0x0274DF3C, var_r31, 0x1A);
        gabi::store<s32>(var_r31 + 0x18, temp_r28);
        temp_r11 = gabi::load<s32>(var_r31 + 0x30);
        gabi::store<s32>(var_r31 + 0x3C, 0);
        temp_f0 = gabi::load<f32>(0x100434F8u); temp_f12 = gabi::load<f32>(0x10043538u);
        gabi::store<s32>(var_r31 + 0x30, (s32)(temp_r11 & ~0xC0000000u | 0x80000000u)); gabi::store<f32>(var_r31 + 0x48, temp_f12); gabi::store<f32>(var_r31 + 0x44, temp_f0); gabi::store<f32>(var_r31 + 0x1C, temp_f0); gabi::store<f32>(var_r31 + 0x40, temp_f0);
        gabi::store<s8>(var_r31 + 0x34, (s8)gabi::load<s32>(arg3 + 0x38));
        gabi::store<s32>(var_r31, gabi::load<s32>(arg2));
        gabi::store<s32>(var_r31 + 4, gabi::load<s32>(arg2 + 4));
        gabi::store<s32>(var_r31 + 8, gabi::load<s32>(arg2 + 8));
        temp_f13 = gabi::load<f32>(0x100B5760u);
        gabi::store<f32>(var_r31 + 0xC, temp_f13);
        temp_f0_2 = gabi::load<f32>(0x100B5764u);
        gabi::store<f32>(var_r31 + 0x10, temp_f13); gabi::store<f32>(var_r31 + 0x14, temp_f0_2);
        gabi::call<void>(0x02410068, (s32)(frame + 0x10), arg3, arg2);
        gabi::store<s32>(var_r31 + 0x4C, gabi::load<s32>((frame + 0x10))); gabi::store<s32>(var_r31 + 0x50, gabi::load<s32>((frame + 0x14))); gabi::store<s32>(var_r31 + 0x54, gabi::load<s32>((frame + 0x18)));
        gabi::call<void>(0x023F79A8, var_r31);
        callRet0 = gabi::call<s32>(0x023FA6CC, arg0, arg3, var_r31);
        if ((callRet0 == 0 || (s32)gabi::load<u8>(arg3 + 0x2E0) == 0) && gabi::call<s32>(0x023FA6E0, arg0, var_r31) == 0) {
            gabi::call<void>(0x02410A04, arg3);
            var_r31 = 0;
            gabi::store<s32>(0x417614 + arg0, gabi::load<s32>(0x417614 + arg0) - 1);
        } else {
            gabi::store<s32>((frame + 0xC), temp_r28);
            gabi::call<void>(0x023FAF24, arg0, arg0 + 0x417618, (s32)(frame + 0xC));
            if ((s32)gabi::load<u8>(arg3 + 0x2E0) != 0) {
                callRet1 = gabi::call<f32>(0x02411130, arg3, var_r31);
                temp_f13_2 = gabi::fmuls_ppc(gabi::fadds_ppc(callRet1, gabi::load<f32>(0x100B5778u)), gabi::load<f32>(0x10043590u));
                gabi::store<f32>((frame + 0x8), temp_f13_2); var_r9 = (frame + 0x8);
                if (!(gabi::load<f32>(var_r31 + 0x14) < temp_f13_2)) {
                    var_r9 = (u32)(var_r31 + 0x14);
                }
                gabi::store<f32>(var_r31 + 0x14, gabi::load<f32>(var_r9));
            }
            gabi::store<s8>(var_r31 + 0x35, (s8)gabi::load<s32>(arg3 + 0x38));
        }
    }
    return var_r31;
}

VERIFY(0x023FAF94, func_023FAF94);

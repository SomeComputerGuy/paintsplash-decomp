#include "paintsplash.h"

struct Frame_0263D7C0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0263D7C0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263D7C0, void, arg0, farg0);
    gabi::Local<Frame_0263D7C0> frame;
    u32 var_r10;
    u32 var_r11;
    u32 var_r12;
    u32 var_r12_2;
    u32 var_r9;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f8;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;

    temp_f0 = gabi::load<f32>(arg0 + 0x38); temp_f10 = gabi::load<f32>(arg0 + 0x34);
    if (temp_f10 < temp_f0) {
        temp_f13 = gabi::fadds_ppc(temp_f10, farg0);
        gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f13); var_r12 = gabi::ea(frame.get()->sp8);
        if (temp_f0 < temp_f13) {
            var_r12 = (u32)(arg0 + 0x38);
        }
        temp_f3 = gabi::load<f32>(var_r12);
        gabi::store<f32>(arg0 + 0x34, temp_f3);
        callRet0 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x48), gabi::load<f32>(arg0 + 0x3C), gabi::load<f32>(arg0 + 0x40), temp_f3, gabi::load<f32>(arg0 + 0x38));
        gabi::store<f32>(arg0 + 0x44, callRet0); var_r9 = (u32)(arg0 + 8);
        if (!(gabi::load<f32>(arg0 + 4) < gabi::load<f32>(arg0 + 8))) {
            goto block_10;
        }
        goto block_6;
    }
    gabi::store<f32>(arg0 + 0x44, gabi::load<f32>(arg0 + 0x40)); var_r9 = (u32)(arg0 + 8);
    if (gabi::load<f32>(arg0 + 4) < gabi::load<f32>(arg0 + 8)) {
block_6:
        temp_f13_2 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 4), farg0);
        gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f13_2); var_r12_2 = gabi::ea(frame.get()->spC);
        if (gabi::load<f32>(arg0 + 8) < temp_f13_2) {
            var_r12_2 = var_r9;
        }
        temp_f3_2 = gabi::load<f32>(var_r12_2);
        gabi::store<f32>(arg0 + 4, temp_f3_2);
        callRet1 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x18), gabi::load<f32>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x10), temp_f3_2, gabi::load<f32>(var_r9));
        gabi::store<f32>(arg0 + 0x14, callRet1); var_r10 = (u32)(arg0 + 0x20);
        if (!(gabi::load<f32>(arg0 + 0x1C) < gabi::load<f32>(arg0 + 0x20))) {
            goto block_15;
        }
        goto block_11;
    }
block_10:
    gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(arg0 + 0x10)); var_r10 = (u32)(arg0 + 0x20);
    if (gabi::load<f32>(arg0 + 0x1C) < gabi::load<f32>(arg0 + 0x20)) {
block_11:
        temp_f8 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x1C), farg0);
        gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f8); var_r11 = gabi::ea(frame.get()->sp10);
        if (gabi::load<f32>(arg0 + 0x20) < temp_f8) {
            var_r11 = var_r10;
        }
        temp_f3_3 = gabi::load<f32>(var_r11);
        gabi::store<f32>(arg0 + 0x1C, temp_f3_3);
        callRet2 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x30), gabi::load<f32>(arg0 + 0x24), gabi::load<f32>(arg0 + 0x28), temp_f3_3, gabi::load<f32>(var_r10));
        gabi::store<f32>(arg0 + 0x2C, callRet2);
        if (gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1BC) + 8) == 1) {
            return;
        }
        goto block_16;
    }
block_15:
    gabi::store<f32>(arg0 + 0x2C, gabi::load<f32>(arg0 + 0x28));
    if (gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1BC) + 8) != 1) {
block_16:
        gabi::call<void>(0x0263D190, arg0);
    }
}

VERIFY(0x0263D7C0, func_0263D7C0);

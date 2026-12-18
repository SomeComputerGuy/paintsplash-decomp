#include "paintsplash.h"

struct Frame_0263B9F4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_0263B9F4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263B9F4, void, arg0, farg0);
    gabi::Local<Frame_0263B9F4> frame;
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    s32 temp_r0;
    s32 temp_r4;
    u32 temp_r11;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;
    f32 callRet3;
    f32 callRet4;
    f32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;

    if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x1C) + 8) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x3C) != 0) {
            gabi::store<u8>(arg0 + 0x3C, 0u);
            gabi::call<void>(0x026714F8, (s32)gabi::load<u32>(arg0 + 0x1C), 1);
        }
        temp_r0 = gabi::load<s32>(arg0 + 4); temp_f30 = gabi::load<f32>(0x10093098u);
        if (temp_r0 == 1) {
            if (gabi::load<s32>(arg0 + 8) == 2) {
                temp_f27 = gabi::load<f32>(arg0 + 0x20); temp_f26 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0xC), farg0); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg0 + 0x24));
                gabi::store<f32>(arg0 + 0xC, temp_f26);
                gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg0 + 0x28));
                if ((s32)gabi::load<u8>(arg0 + 0x15) != 0) {
                    temp_f28 = gabi::load<f32>(0x1009309Cu); temp_f29 = gabi::load<f32>(0x10093074u); temp_f31 = gabi::load<f32>(0x100930A0u);
                    callRet0 = gabi::call<f32>(0x02412A80, 4, temp_f29, gabi::load<f32>(arg0 + 0x2C), temp_f26, temp_f31);
                    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fmadds(callRet0, temp_f28, temp_f27));
                    callRet1 = gabi::call<f32>(0x02412A80, 4, temp_f29, gabi::load<f32>(arg0 + 0x30), temp_f26, temp_f31);
                    gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->spC)) + callRet1);
                    callRet2 = gabi::call<f32>(0x02412A80, 4, temp_f29, gabi::load<f32>(arg0 + 0x34), temp_f26, temp_f31);
                    gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(gabi::ea(frame.get()->sp10)) + callRet2);
                    gabi::call<void>(0x02661888, (s32)gabi::load<u32>(arg0 + 0x1C), (s32)gabi::ea(frame.get()->sp8));
                    if (!(gabi::load<f32>(arg0 + 0xC) < temp_f31)) {
                        gabi::call<void>(0x0263B5E0, arg0, 0);
                        return;
                    }
                    goto block_16;
                }
                temp_f29_2 = gabi::load<f32>(0x10093074u); temp_f31_2 = gabi::load<f32>(0x100930A0u);
                callRet3 = gabi::call<f32>(0x02412A80, 4, temp_f29_2, gabi::load<f32>(arg0 + 0x2C), temp_f26, temp_f31_2);
                gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fmadds(callRet3, temp_f30, temp_f27));
                callRet4 = gabi::call<f32>(0x02412A80, 4, temp_f29_2, gabi::load<f32>(arg0 + 0x30), temp_f26, temp_f31_2);
                gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->spC)) + callRet4);
                callRet5 = gabi::call<f32>(0x02412A80, 4, temp_f29_2, gabi::load<f32>(arg0 + 0x34), temp_f26, temp_f31_2);
                gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(gabi::ea(frame.get()->sp10)) + callRet5);
                gabi::call<void>(0x02661888, (s32)gabi::load<u32>(arg0 + 0x1C), (s32)gabi::ea(frame.get()->sp8));
                if (!(gabi::load<f32>(arg0 + 0xC) < temp_f31_2)) {
                    gabi::call<void>(0x0263B5E0, arg0, 0);
                    return;
                }
                goto block_16;
            }
            callRet6 = gabi::call<s32>(0x026616E0, (s32)gabi::load<u32>(arg0 + 0x1C), 1);
            if (callRet6 != 0) {
                gabi::call<void>(0x0263B5E0, arg0, 0);
                if ((s32)gabi::load<u8>(arg0 + 0x16) != 0) {
                    goto block_17;
                }
            } else {
                goto block_16;
            }
            goto block_18;
        }
        if (temp_r0 == 0) {
            temp_r4 = gabi::load<s32>(arg0 + 0x10);
            if (temp_r4 != -1) {
                gabi::call<void>(0x0263B73C, arg0, temp_r4, (s32)gabi::load<u8>(arg0 + 0x14));
            }
        }
block_16:
        if ((s32)gabi::load<u8>(arg0 + 0x16) != 0) {
block_17:
            callRet7 = gabi::call<s32>(0x02660FEC, (s32)gabi::load<u32>(arg0 + 0x1C));
            temp_f11 = gabi::fsubs_ppc(__builtin_fabsf(gabi::load<f32>(gabi::load<u32>(callRet7 + 0x84) + 0x20)), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(arg0 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(arg0 + 0x24));
            gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x20), temp_f11));
            gabi::call<void>(0x02661888, (s32)gabi::load<u32>(arg0 + 0x1C), (s32)gabi::ea(frame.get()->sp14));
        }
block_18:
        if ((s32)gabi::load<u8>(arg0 + 0x15) != 0) {
            callRet8 = gabi::call<s32>(0x02660FEC, (s32)gabi::load<u32>(arg0 + 0x1C));
            temp_f31_3 = __builtin_fabsf(gabi::load<f32>(gabi::load<u32>(callRet8 + 0x84) + 0x20));
            callRet9 = gabi::call<s32>(0x02660FEC, (s32)gabi::load<u32>(arg0 + 0x1C));
            temp_r11 = gabi::load<u32>(callRet9 + 0x84); temp_f0 = -temp_f31_3;
            if (gabi::load<f32>(temp_r11 + 0x20) != temp_f0) {
                gabi::store<f32>(temp_r11 + 0x20, temp_f0);
                gabi::store<s8>(gabi::load<u32>(temp_r11 + 0x10), (s8)1);
            }
        }
    }
}

VERIFY(0x0263B9F4, func_0263B9F4);

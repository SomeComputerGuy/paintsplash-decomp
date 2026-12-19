#include "paintsplash.h"

struct Frame_0215A5D4 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0215A5D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215A5D4, void, arg0);
    gabi::Local<Frame_0215A5D4> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    s32 temp_r31;
    s32 temp_r31_2;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0) != 0 && (gabi::load<s32>(arg0 + 0x530) | gabi::load<s32>(arg0 + 0x534)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x530) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0x1E8) + 0x80), 0);
        if ((s32)gabi::load<u8>(temp_r3 + 0xBD4) != 0 && (s32)gabi::load<u8>(arg0 + 0x54B) != 0) {
            callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
            gabi::call<void>(0x02134AD0, callRet0);
            gabi::call<void>(0x0215FD40, (s32)gabi::cpu->r[3]);
            gabi::call<void>(0x02133720, arg0);
            temp_f11 = gabi::load<f32>(temp_r3 + 0x6C); temp_f0 = gabi::load<f32>(temp_r3 + 0x70);
            temp_f12 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x94), temp_f11); temp_f9 = gabi::load<f32>(arg0 + 0xA4); temp_f7 = gabi::load<f32>(temp_r3 + 0x74); temp_f6 = gabi::load<f32>(arg0 + 0x9C); temp_f8 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0xA0), temp_f11);
            gabi::store<f32>(arg0 + 0x98, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x98), temp_f0));
            temp_f10 = gabi::load<f32>(arg0 + 0xA8);
            gabi::store<f32>(arg0 + 0xA0, temp_f8); gabi::store<f32>(arg0 + 0x94, temp_f12); gabi::store<f32>(arg0 + 0xA4, gabi::fmuls_ppc(temp_f9, temp_f0)); gabi::store<f32>(arg0 + 0x9C, gabi::fmuls_ppc(temp_f6, temp_f7)); gabi::store<f32>(arg0 + 0xA8, gabi::fmuls_ppc(temp_f10, temp_f7));
            gabi::call<void>(0x02133910, arg0);
            temp_r31 = gabi::load<s32>(arg0 + 0x120) & 4;
            callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
            gabi::call<void>(0x02134AD0, callRet1);
            if (temp_r31 != 0) {
                goto block_9;
            }
            goto block_11;
        }
        callRet2 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
        gabi::call<void>(0x02134AD0, callRet2);
        gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02133720, arg0);
        temp_f11_2 = gabi::load<f32>(temp_r3 + 0x6C); temp_f0_2 = gabi::load<f32>(temp_r3 + 0x70);
        temp_f12_2 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x94), temp_f11_2); temp_f9_2 = gabi::load<f32>(arg0 + 0xA4); temp_f7_2 = gabi::load<f32>(temp_r3 + 0x74); temp_f6_2 = gabi::load<f32>(arg0 + 0x9C); temp_f8_2 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0xA0), temp_f11_2);
        gabi::store<f32>(arg0 + 0x98, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x98), temp_f0_2));
        temp_f10_2 = gabi::load<f32>(arg0 + 0xA8);
        gabi::store<f32>(arg0 + 0xA0, temp_f8_2); gabi::store<f32>(arg0 + 0x94, temp_f12_2); gabi::store<f32>(arg0 + 0xA4, gabi::fmuls_ppc(temp_f9_2, temp_f0_2)); gabi::store<f32>(arg0 + 0x9C, gabi::fmuls_ppc(temp_f6_2, temp_f7_2)); gabi::store<f32>(arg0 + 0xA8, gabi::fmuls_ppc(temp_f10_2, temp_f7_2));
        gabi::call<void>(0x02133910, arg0);
        temp_r31_2 = gabi::load<s32>(arg0 + 0x120) & 4;
        callRet3 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
        gabi::call<void>(0x02134AD0, callRet3);
        if (temp_r31_2 != 0) {
block_9:
            gabi::call<void>(0x02162CD0, (s32)gabi::cpu->r[3], arg0);
            callRet4 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
            gabi::call<void>(0x02134AD0, callRet4);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x7B0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x7B4));
            gabi::call<void>(0x02163894, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
            if ((gabi::load<s32>(arg0 + 0x7B0) | gabi::load<s32>(arg0 + 0x7B4)) != 0) {
                goto block_12;
            }
        } else {
block_11:
            gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], arg0, 0);
            callRet5 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
            gabi::call<void>(0x02134AD0, callRet5);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x7B0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x7B4));
            gabi::call<void>(0x02163894, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
            if ((gabi::load<s32>(arg0 + 0x7B0) | gabi::load<s32>(arg0 + 0x7B4)) != 0) {
block_12:
                callRet6 = gabi::call<s32>(0x02414A40, arg0 + 0x7B0);
                if (callRet6 != 0) {
                    callRet7 = gabi::call<s32>(0x02414A40, arg0 + 0x7B0);
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet7 + 0xC) + 0x44), gabi::load<f32>(arg0 + 0xD4), gabi::load<f32>(arg0 + 0xD8), gabi::load<f32>(arg0 + 0xDC));
                }
            }
        }
        gabi::call<void>(0x0215A2E0, arg0);
    }
}

VERIFY(0x0215A5D4, func_0215A5D4);

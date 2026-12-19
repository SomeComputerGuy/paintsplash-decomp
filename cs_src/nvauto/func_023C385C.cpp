#include "paintsplash.h"

struct Frame_023C385C {
    u8 sp8[0xC];
};

static void func_023C385C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C385C, void, arg0, arg1);
    gabi::Local<Frame_023C385C> frame;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f9;
    f32 temp_f9_2;
    s32 temp_r30;
    u32 temp_r29;
    u32 temp_r3;
    f32 callRet0;

    temp_r29 = gabi::load<u32>(arg1);
    temp_r30 = gabi::load<s32>(temp_r29 + 0x3C);
    if (temp_r30 > 0) {
        temp_r3 = gabi::load<u32>(temp_r29);
        if ((s32)gabi::load<u8>(temp_r3 + 0x28) != 0) {
            temp_f11 = gabi::load<f32>(arg1 + 0x10); temp_f9 = gabi::fmuls_ppc((f32)(f64)temp_r30, gabi::load<f32>(temp_r3 + 0x20));
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(gabi::fsubs_ppc(gabi::load<f32>(temp_r29 + 0x24), temp_f11), temp_f9)));
            gabi::store<f32>(temp_r29 + 0x24, gabi::fmadds(temp_f9, (f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 1), temp_f11));
            return;
        }
        callRet0 = gabi::call<f32>(0x023C3424, (s32)temp_r3);
        temp_f12 = gabi::fmuls_ppc(callRet0, gabi::load<f32>(temp_r29 + 0x1C)); temp_f11_2 = gabi::load<f32>(arg1 + 0x10);
        temp_f9_2 = gabi::fmuls_ppc((f32)(f64)temp_r30, temp_f12);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(gabi::fsubs_ppc(gabi::load<f32>(temp_r29 + 0x24), temp_f11_2), temp_f9_2)));
        gabi::store<f32>(temp_r29 + 0x24, gabi::fmadds(temp_f9_2, (f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 1), temp_f11_2));
    }
}

VERIFY(0x023C385C, func_023C385C);

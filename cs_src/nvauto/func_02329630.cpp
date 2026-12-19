#include "paintsplash.h"

struct Frame_02329630 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
    u8 sp20[0x4];
    u8 sp24[0x8];
    u8 sp2C[0x4];
    u8 sp30[0x8];
    u8 sp38[0x4];
    u8 sp3C[0x8];
    u8 sp44[0x4];
    u8 sp48[0x8];
    u8 sp50[0x4];
    u8 sp54[0xC];
};

static void func_02329630(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02329630, void, arg0);
    gabi::Local<Frame_02329630> frame;
    f32 temp_f1;
    f32 temp_f27;
    f32 temp_f31;
    f32 temp_f9;
    f32 var_f28;
    f32 var_f29;
    f32 var_f30;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_ret;
    u32 temp_r30;
    f32 callRet0;

    temp_r30 = (u32)(arg0 + 0x988);
    if ((s32)gabi::load<u8>(arg0 + 0xBC8) != 0) {
        temp_f31 = gabi::load<f32>(0x10038010u);
        if (gabi::load<f32>(temp_r30 + 0x244) > temp_f31) {
            temp_r3 = gabi::call<s32>(0x022613F0, arg0);
            gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(temp_r30 + 0x248)); gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(temp_r30 + 0x24C)); gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(temp_r3)); gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(temp_r3 + 4));
            gabi::store<f32>(gabi::ea(frame.get()->sp50), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), gabi::load<f32>(gabi::ea(frame.get()->sp2C))));
            gabi::store<f32>(gabi::ea(frame.get()->sp54), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp24)), gabi::load<f32>(gabi::ea(frame.get()->sp30))));
            var_f30 = gabi::load<f32>(gabi::ea(frame.get()->sp50)); var_f29 = gabi::fsubs_ppc(gabi::load<f32>(temp_r30 + 0x250), gabi::load<f32>(temp_r3 + 8)); var_f28 = temp_f31;
            temp_ret = gabi::call<s32>(0x0231F5D4, gabi::load<s32>(0x100B5EF0u));
            temp_f1 = gabi::fmadds(var_f30, var_f30, gabi::fmuls_ppc(var_f29, var_f29)); temp_f27 = gabi::load<f32>(temp_ret + 0x78);
            if (temp_f1 > temp_f27) {
                callRet0 = gabi::call<f32>(0x0274C924, temp_f1);
                temp_f9 = gabi::fdivs_ppc(gabi::load<f32>(0x10038114u), callRet0);
                gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fmuls_ppc(temp_f31, temp_f9)); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fmuls_ppc(var_f30, temp_f9));
                gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp14)), temp_f27));
                gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp18)), temp_f27));
                var_f28 = gabi::load<f32>(gabi::ea(frame.get()->sp3C)); var_f29 = gabi::fmuls_ppc(temp_f27, gabi::fmuls_ppc(var_f29, temp_f9)); var_f30 = gabi::load<f32>(gabi::ea(frame.get()->sp38));
            }
            temp_r3_2 = gabi::call<s32>(0x022613F0, arg0);
            gabi::store<f32>(gabi::ea(frame.get()->sp24), var_f28); gabi::store<f32>(gabi::ea(frame.get()->sp20), var_f30); gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(temp_r3_2)); gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(temp_r3_2 + 4));
            gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), gabi::load<f32>(gabi::ea(frame.get()->sp2C))));
            gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp24)), gabi::load<f32>(gabi::ea(frame.get()->sp30))));
            gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->sp48)));
            gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::fadds_ppc(var_f29, gabi::load<f32>(temp_r3_2 + 8)));
            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp44)));
            gabi::call<void>(0x0225CD1C, arg0, (s32)gabi::ea(frame.get()->sp8));
        }
    }
}

VERIFY(0x02329630, func_02329630);

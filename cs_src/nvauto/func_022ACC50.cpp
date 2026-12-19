#include "paintsplash.h"

struct Frame_022ACC50 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x8];
    u8 sp40[0x4];
    u8 sp44[0x8];
    u8 sp4C[0x4];
    u8 sp50[0x4];
    u8 sp54[0x4];
    u8 sp58[0x4];
    u8 sp5C[0x8];
    u8 sp64[0x4];
    u8 sp68[0xC];
};

static void func_022ACC50(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022ACC50, void, arg0, arg1);
    gabi::Local<Frame_022ACC50> frame;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f7;
    u8 temp_r29;
    u32 temp_r3;
    u32 temp_r3_2;
    u8 callRet0;
    s32 callRet1;
    f32 callRet2;
    s32 callRet3;

    gabi::call<void>(0x022ACAD0, arg0, arg1);
    if (!(gabi::load<u32>(arg1 + 0x520) >> 0x11 & 1) && gabi::call<s32>(0x022C5204, arg1) == 0) {
        temp_f2 = gabi::load<f32>(0x1002DA48u); temp_r29 = gabi::load<u8>(arg0 + 0xC);
        gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f2); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
        callRet0 = gabi::call<u8>(0x022AACC8, arg1, (s32)gabi::ea(frame.get()->sp8), temp_f2, temp_f2);
        gabi::store<u8>(arg0 + 0xC, callRet0);
        temp_f30 = gabi::call<f32>(0x02262FB8, arg1);
        temp_f31 = gabi::call<f32>(0x02260AF4, arg1);
        if ((s32)gabi::load<u8>(arg0 + 0xC) != 0) {
            temp_r3 = (u32)gabi::call<s32>(0x02262FC8, arg1);
            gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(temp_r3)); gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(temp_r3 + 4)); gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(temp_r3 + 8));
            temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, arg1);
            gabi::store<f32>(gabi::ea(frame.get()->sp4C), gabi::load<f32>(temp_r3_2)); gabi::store<f32>(gabi::ea(frame.get()->sp50), gabi::load<f32>(temp_r3_2 + 4));
            gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp50)));
            gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::load<f32>(gabi::ea(frame.get()->sp4C)));
            gabi::store<f32>(gabi::ea(frame.get()->sp40), gabi::load<f32>(gabi::ea(frame.get()->sp28)));
            gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
            gabi::store<f32>(gabi::ea(frame.get()->sp54), gabi::load<f32>(temp_r3_2 + 8));
            temp_f7 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp34)), gabi::load<f32>(gabi::ea(frame.get()->sp40)));
            gabi::store<f32>(gabi::ea(frame.get()->sp58), temp_f7);
            gabi::store<f32>(gabi::ea(frame.get()->sp5C), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp38)), gabi::load<f32>(gabi::ea(frame.get()->sp44))));
            gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f7); temp_f0 = gabi::load<f32>(0x100B4D40u);
            gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp5C)));
            gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(gabi::ea(frame.get()->sp10)) * temp_f0);
            gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp14)) * temp_f0);
            gabi::store<f32>(gabi::ea(frame.get()->sp40), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
            gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp14)));
            gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
            gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::load<f32>(gabi::ea(frame.get()->sp28)));
            gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp30)), gabi::fmuls_ppc(gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp54)), gabi::load<f32>(gabi::ea(frame.get()->sp30))), temp_f0)));
            gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp28)), gabi::load<f32>(gabi::ea(frame.get()->sp40))));
            gabi::store<f32>(gabi::ea(frame.get()->sp68), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp38)), gabi::load<f32>(gabi::ea(frame.get()->sp44))));
            gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(gabi::ea(frame.get()->sp64)));
            gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(gabi::ea(frame.get()->sp68)));
            gabi::call<void>(0x0225CD1C, arg1, (s32)gabi::ea(frame.get()->sp1C));
        }
        callRet1 = gabi::call<s32>(0x022C53BC, arg1);
        if ((callRet1 != 0 || gabi::call<s32>(0x022C5434, arg1) != 0) && (s32)gabi::load<u8>(arg0 + 0xC) != 0 && (s32)temp_r29 == 0 && temp_f30 > temp_f31) {
            callRet2 = gabi::call<f32>(0x0225D490, arg1);
            temp_f31_2 = gabi::fmuls_ppc(callRet2, gabi::load<f32>(0x100B4D48u));
            callRet3 = gabi::call<s32>(0x022C53BC, arg1);
            if (callRet3 != 0) {
                gabi::store<s8>(arg0 + 0x2E, (s8)1); gabi::store<f32>(arg0 + 0x34, gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f31_2));
                gabi::call<void>(0x022C5234, arg1, 0);
                gabi::call<void>(0x022C3BE4, arg1, 0, 1);
                return;
            }
            gabi::call<void>(0x02262F08, arg1, gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f31_2));
            gabi::call<void>(0x022C5234, arg1, 0);
            gabi::call<void>(0x022C3BE4, arg1, 0, 1);
        }
    }
}

VERIFY(0x022ACC50, func_022ACC50);

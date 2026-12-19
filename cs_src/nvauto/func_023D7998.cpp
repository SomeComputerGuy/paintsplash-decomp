#include "paintsplash.h"

struct Frame_023D7998 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
    u8 sp2C[0x4];
    u8 sp30[0x8];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x8];
    u8 sp4C[0x4];
    u8 sp50[0x8];
    u8 sp58[0x4];
    u8 sp5C[0x8];
    u8 sp64[0x4];
    u8 sp68[0x8];
    u8 sp70[0x10];
    u8 sp80[0x10];
    u8 sp90[0x4];
    u8 sp94[0x4];
    u8 sp98[0x10];
};

static s32 func_023D7998(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023D7998, s32, arg0, arg1, arg2, farg0);
    gabi::Local<Frame_023D7998> frame;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    s32 var_r31;
    u32 temp_r10;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 callRet0;

    temp_r10 = gabi::load<u32>(arg0); temp_f10 = gabi::fadds_ppc(farg0, gabi::load<f32>(0x100410ECu)); temp_f6 = gabi::load<f32>(arg1 + 8);
    gabi::store<f32>(gabi::ea(frame.get()->sp40), gabi::fmuls_ppc(gabi::load<f32>(temp_r10), temp_f10)); gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::fmuls_ppc(gabi::load<f32>(temp_r10 + 4), temp_f10));
    gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(gabi::ea(frame.get()->sp40)));
    gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(gabi::ea(frame.get()->sp44))); temp_f7 = gabi::fmadds(temp_f10, gabi::load<f32>(temp_r10 + 8), temp_f6);
    gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f6); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg1));
    gabi::store<f32>(gabi::ea(frame.get()->sp4C), gabi::fadds_ppc(gabi::load<f32>(arg1), gabi::load<f32>(gabi::ea(frame.get()->sp20))));
    gabi::store<f32>(gabi::ea(frame.get()->sp50), gabi::fadds_ppc(gabi::load<f32>(arg1 + 4), gabi::load<f32>(gabi::ea(frame.get()->sp24))));
    gabi::store<s16>(gabi::ea(frame.get()->sp70), (s16)-2); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg1 + 4));
    gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp4C))); temp_r9 = gabi::load<u32>(arg0 + 4); var_r31 = 0;
    gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f7);
    gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(gabi::ea(frame.get()->sp50)));
    gabi::store<s32>(gabi::ea(frame.get()->sp38), gabi::load<s32>(temp_r9)); gabi::store<s32>(gabi::ea(frame.get()->sp3C), gabi::load<s32>(temp_r9 + 4));
    callRet0 = gabi::call<s32>(0x021D6990, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp70), (s32)gabi::ea(frame.get()->sp38), 0, 0x0931820E, 0);
    if (callRet0 != 0) {
        if (!(gabi::load<f32>(gabi::ea(frame.get()->sp80)) < gabi::load<f32>(arg0 + 8))) {
            gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->sp94)));
            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp90))); var_r31 = 1;
            gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(gabi::ea(frame.get()->sp98)));
        } else {
            gabi::store<f32>(arg0 + 8, gabi::load<f32>(gabi::ea(frame.get()->sp80)));
            gabi::store<f32>(gabi::ea(frame.get()->sp58), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp90)), gabi::load<f32>(arg1)));
            gabi::store<f32>(gabi::ea(frame.get()->sp5C), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp94)), gabi::load<f32>(arg1 + 4)));
            temp_f9 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp98)), gabi::load<f32>(arg1 + 8));
            gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(gabi::ea(frame.get()->sp98)));
            gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(gabi::ea(frame.get()->sp58))); gabi::store<f32>(arg0 + 0x14, temp_f9); gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(gabi::ea(frame.get()->sp5C)));
            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp90))); var_r31 = 1;
            gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->sp94)));
        }
        if (arg2 != 0) {
            gabi::store<f32>(arg1, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(arg1 + 4, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(arg1 + 8, gabi::load<f32>(gabi::ea(frame.get()->sp10)));
            temp_r9_2 = gabi::load<u32>(arg0); temp_f13 = gabi::load<f32>(0x10041130u); temp_f12 = gabi::load<f32>(arg1); temp_f12_ps1 = gabi::load<f32>(arg1 + 4);
            gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::fmuls_ppc(gabi::load<f32>(temp_r9_2), temp_f13)); gabi::store<f32>(gabi::ea(frame.get()->sp68), gabi::fmuls_ppc(gabi::load<f32>(temp_r9_2 + 4), temp_f13));
            gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(gabi::ea(frame.get()->sp64))); temp_f8 = gabi::fmadds(temp_f13, gabi::load<f32>(temp_r9_2 + 8), gabi::load<f32>(arg1 + 8));
            gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(gabi::ea(frame.get()->sp68)));
            gabi::store<f32>(arg1 + 8, temp_f8); gabi::store<f32>(arg1, gabi::fadds_ppc(temp_f12, gabi::load<f32>(gabi::ea(frame.get()->sp2C)))); gabi::store<f32>(arg1 + 4, gabi::fadds_ppc(temp_f12_ps1, gabi::load<f32>(gabi::ea(frame.get()->sp30))));
        }
    }
    return var_r31;
}

VERIFY(0x023D7998, func_023D7998);

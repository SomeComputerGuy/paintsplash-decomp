#include "paintsplash.h"

struct Frame_0228B7B8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x8];
    u8 sp38[0x4];
    u8 sp3C[0x8];
    u8 sp44[0x4];
    u8 sp48[0x8];
    u8 sp50[0x4];
    u8 sp54[0x8];
    u8 sp5C[0x4];
    u8 sp60[0x8];
    u8 sp68[0x4];
    u8 sp6C[0xC];
};

static void func_0228B7B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228B7B8, void, arg0);
    gabi::Local<Frame_0228B7B8> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f1;
    f32 var_f28;
    f32 var_f29;
    f32 var_f30;
    f32 var_f31;
    s32 temp_r28;
    u32 temp_r29;
    u32 temp_r30;
    u32 temp_r3;
    f32 callRet0;

    temp_r28 = gabi::call<s32>(0x0220B878);
    temp_r29 = gabi::call<u32>(0x0225C554, gabi::load<s32>(arg0));
    temp_r30 = gabi::call<u32>(0x0225C55C, gabi::load<s32>(arg0));
    callRet0 = gabi::call<f32>(0x022633DC, gabi::load<s32>(arg0));
    temp_f31 = gabi::fmuls_ppc(callRet0, gabi::load<f32>(0x1002B1F4u));
    gabi::call<void>(0x022636D4, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0));
    temp_r3 = (u32)gabi::call<s32>(0x024129C0);
    temp_f8 = gabi::load<f32>(temp_r3 + 4); temp_f11 = gabi::load<f32>(temp_r3 + 8); temp_f0 = gabi::load<f32>(temp_r3);
    var_f30 = gabi::fmsubs(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f11, gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp10)), temp_f8)); var_f28 = gabi::fmsubs(gabi::load<f32>(gabi::ea(frame.get()->sp10)), temp_f0, gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f11));
    gabi::store<f32>(gabi::ea(frame.get()->sp14), var_f30);
    var_f29 = gabi::fmsubs(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f0));
    gabi::store<f32>(gabi::ea(frame.get()->sp18), var_f28);
    if (temp_r30 == temp_r29) {
        temp_f13 = gabi::load<f32>(0x1002B208u);
        gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp14)) * temp_f13);
        gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(gabi::ea(frame.get()->sp18)) * temp_f13);
        var_f28 = gabi::load<f32>(gabi::ea(frame.get()->sp18)); var_f29 = -var_f29; var_f30 = gabi::load<f32>(gabi::ea(frame.get()->sp14));
    }
    gabi::call<void>(0x02261400, (s32)gabi::ea(frame.get()->sp20), gabi::load<s32>(arg0));
    gabi::store<f32>(gabi::ea(frame.get()->sp50), var_f30); gabi::store<f32>(gabi::ea(frame.get()->sp54), var_f28);
    gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(gabi::ea(frame.get()->spC)));
    gabi::store<f32>(gabi::ea(frame.get()->sp5C), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp44)), gabi::load<f32>(gabi::ea(frame.get()->sp50))));
    gabi::store<f32>(gabi::ea(frame.get()->sp60), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp48)), gabi::load<f32>(gabi::ea(frame.get()->sp54))));
    gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(gabi::ea(frame.get()->sp5C)));
    gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(gabi::ea(frame.get()->sp60)));
    gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
    gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(gabi::ea(frame.get()->sp30)));
    gabi::store<f32>(gabi::ea(frame.get()->sp68), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp44)), temp_f31));
    gabi::store<f32>(gabi::ea(frame.get()->sp6C), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp48)), temp_f31));
    gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp68)));
    temp_f12 = gabi::fnmsubs(temp_f31, gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp10)), var_f29), gabi::load<f32>(gabi::ea(frame.get()->sp28)));
    gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp6C)));
    gabi::store<f32>(gabi::ea(frame.get()->sp28), temp_f12);
    gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(gabi::ea(frame.get()->sp20)) - gabi::load<f32>(gabi::ea(frame.get()->sp38)));
    gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(gabi::ea(frame.get()->sp24)) - gabi::load<f32>(gabi::ea(frame.get()->sp3C)));
    if ((s32)temp_r29 != 0) {
        var_f1 = gabi::load<f32>(temp_r28 + 0x40); var_f31 = gabi::load<f32>(temp_r28 + 0x3C);
        if ((s32)temp_r30 != 0) {
            temp_f0_2 = var_f1;
            var_f1 = var_f31;
            var_f31 = temp_f0_2; gabi::store<f32>(arg0 + 0x28, var_f1);
            gabi::store<f32>(arg0 + 0x2C, var_f31);
            if (temp_r30 != temp_r29) {
                goto block_5;
            }
            goto block_9;
        }
        goto block_8;
    }
    var_f1 = gabi::load<f32>(temp_r28 + 0x44); var_f31 = gabi::load<f32>(temp_r28 + 0x48);
    if ((s32)temp_r30 != 0) {
        temp_f9 = var_f1;
        var_f1 = var_f31;
        var_f31 = temp_f9;
    }
block_8:
    gabi::store<f32>(arg0 + 0x28, var_f1); gabi::store<f32>(arg0 + 0x2C, var_f31);
    if (temp_r30 == temp_r29) {
block_9:
        gabi::store<f32>(arg0 + 0x20, var_f28); gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(arg0 + 0x1C, var_f30); gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(arg0 + 0x24, var_f29); gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(gabi::ea(frame.get()->sp10)));
        gabi::call<void>(0x0241396C, arg0 + 0x10, arg0 + 0x18, var_f1);
        gabi::call<void>(0x0241396C, arg0 + 0x1C, arg0 + 0x24, -var_f31);
        gabi::store<f32>(arg0 + 4, gabi::load<f32>(gabi::ea(frame.get()->sp20))); gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(gabi::ea(frame.get()->sp28))); gabi::store<f32>(arg0 + 8, gabi::load<f32>(gabi::ea(frame.get()->sp24)));
        return;
    }
block_5:
    gabi::store<f32>(arg0 + 0x10, var_f30); gabi::store<f32>(arg0 + 0x24, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(arg0 + 0x18, var_f29); gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(arg0 + 0x14, var_f28); gabi::store<f32>(arg0 + 0x1C, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    gabi::call<void>(0x0241396C, arg0 + 0x10, arg0 + 0x18, var_f1);
    gabi::call<void>(0x0241396C, arg0 + 0x1C, arg0 + 0x24, -var_f31);
    gabi::store<f32>(arg0 + 4, gabi::load<f32>(gabi::ea(frame.get()->sp20))); gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(gabi::ea(frame.get()->sp28))); gabi::store<f32>(arg0 + 8, gabi::load<f32>(gabi::ea(frame.get()->sp24)));
}

VERIFY(0x0228B7B8, func_0228B7B8);

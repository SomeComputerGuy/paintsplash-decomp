#include "paintsplash.h"

struct Frame_021E7B88 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x1];
    u8 sp39[0x1];
    u8 sp3A[0x1];
    u8 sp3B[0x1];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
    u8 sp50[0x4];
    u8 sp54[0x4];
    u8 sp58[0x8];
    u8 sp60[0x4];
    u8 sp64[0x8];
    u8 sp6C[0x4];
    u8 sp70[0x8];
    u8 sp78[0x4];
    u8 sp7C[0x8];
};

static u32 func_021E7B88(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E7B88, u32, arg0, arg1);
    gabi::Local<Frame_021E7B88> frame;
    f32 temp_f12;
    f32 temp_f13;
    s32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r10;

    gabi::store<u32>(arg0 + 0x64, 0u); gabi::store<s32>(arg0 + 0x68, 0);
    temp_r3 = gabi::call<s32>(0x021E5DDC, arg0);
    gabi::store<s8>(gabi::ea(frame.get()->sp3A), (s8)0); temp_f13 = gabi::load<f32>(0x10021F30u); gabi::store<s8>(gabi::ea(frame.get()->sp3B), (s8)0);
    gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp28), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp2C), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp20), temp_f13); gabi::store<s8>(gabi::ea(frame.get()->sp39), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp30), temp_f13); gabi::store<s8>(gabi::ea(frame.get()->sp38), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp34), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp24), temp_f13);
    if (temp_r3 != 0) {
        gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::load<f32>(arg0 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp60), gabi::load<f32>(arg0 + 0x24)); gabi::store<f32>(gabi::ea(frame.get()->sp58), gabi::load<f32>(arg0 + 0x1C)); gabi::store<f32>(gabi::ea(frame.get()->sp54), gabi::load<f32>(arg0 + 0x18));
        gabi::store<f32>(gabi::ea(frame.get()->sp6C), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp54)), gabi::load<f32>(gabi::ea(frame.get()->sp60))));
        gabi::store<f32>(gabi::ea(frame.get()->sp70), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp58)), gabi::load<f32>(gabi::ea(frame.get()->sp64))));
        gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp6C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp40), gabi::load<f32>(gabi::ea(frame.get()->sp70)));
        gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x20), gabi::load<f32>(arg0 + 0x2C))); gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::load<f32>(arg0 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp60), gabi::load<f32>(arg0 + 0x24)); temp_f12 = gabi::load<f32>(arg0 + 0x18);
        gabi::store<f32>(gabi::ea(frame.get()->sp54), temp_f12); gabi::store<f32>(gabi::ea(frame.get()->sp58), gabi::load<f32>(arg0 + 0x1C));
        gabi::store<f32>(gabi::ea(frame.get()->sp78), gabi::fadds_ppc(temp_f12, gabi::load<f32>(gabi::ea(frame.get()->sp60))));
        gabi::store<f32>(gabi::ea(frame.get()->sp7C), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp58)), gabi::load<f32>(gabi::ea(frame.get()->sp64))));
        gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(arg0 + 0x3C)); gabi::store<f32>(gabi::ea(frame.get()->sp50), gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x20), gabi::load<f32>(arg0 + 0x2C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp3C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp4C), gabi::load<f32>(gabi::ea(frame.get()->sp7C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(arg0 + 0x30));
        gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(gabi::ea(frame.get()->sp78)));
        gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(arg0 + 0x34)); gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(arg0 + 0x38)); gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::load<f32>(arg0 + 0x44));
        gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->sp40)));
        gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp48)));
        gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(gabi::ea(frame.get()->sp4C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(gabi::ea(frame.get()->sp50)));
        gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(gabi::ea(frame.get()->sp44)));
        gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(arg0 + 0x40));
    }
    gabi::call<void>(0x021E5DE4, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x021E6834, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
    temp_r3_2 = gabi::load<u32>(arg0 + 0x64);
    if (temp_r3_2 < gabi::load<u32>(arg1 + 4)) {
        temp_r10 = gabi::load<s32>(arg1) + (temp_r3_2 << 6);
        gabi::store<f32>(temp_r10 + 0x10, gabi::load<f32>(0x10021F44u));
        gabi::store<s16>(temp_r10, (s16)-2);
    }
    return gabi::load<u32>(arg0 + 0x64);
}

VERIFY(0x021E7B88, func_021E7B88);

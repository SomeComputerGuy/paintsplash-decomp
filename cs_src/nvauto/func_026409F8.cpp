#include "paintsplash.h"

struct Frame_026409F8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x8];
    u8 sp34[0x4];
    u8 sp38[0x8];
    u8 sp40[0x4];
    u8 sp44[0x8];
    u8 sp4C[0x4];
    u8 sp50[0xC];
};

static u32 func_026409F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026409F8, u32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_026409F8> frame;
    u32 uVar1;

    gabi::store<u32>(gabi::ea(frame.get()->sp8), 0x0u); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    gabi::call<void>(0x0266CEA4, arg0, arg2, arg1, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
    if (arg3 == 1 || arg3 == 2) {
        gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 3 * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 4 * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8))));
        gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 1 * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp28)), gabi::load<f32>(gabi::ea(frame.get()->sp34))));
        gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp2C)), gabi::load<f32>(gabi::ea(frame.get()->sp38))));
        gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fsubs_ppc(gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 5 * 4), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 2 * 4)));
        gabi::store<f32>(gabi::ea(frame.get()->sp40), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
        gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp14)));
        uVar1 = gabi::call<u32>(0x026409B0, (s32)gabi::ea(frame.get()->sp10));
        return uVar1;
    }
    if (arg3 == 4) {
        gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + (gabi::load<s32>(gabi::ea(frame.get()->spC)) * 3 + -6) * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + (gabi::load<s32>(gabi::ea(frame.get()->spC)) * 3 + -5) * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + (gabi::load<s32>(gabi::ea(frame.get()->spC)) * 3 + -3) * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + (gabi::load<s32>(gabi::ea(frame.get()->spC)) * 3 + -2) * 4));
        gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp28)), gabi::load<f32>(gabi::ea(frame.get()->sp34))));
        gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp2C)), gabi::load<f32>(gabi::ea(frame.get()->sp38))));
        gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::fsubs_ppc(gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + (gabi::load<s32>(gabi::ea(frame.get()->spC)) * 3 + -4) * 4), gabi::load<f32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + (gabi::load<s32>(gabi::ea(frame.get()->spC)) * 3 + -1) * 4)));
        gabi::store<f32>(gabi::ea(frame.get()->sp4C), gabi::load<f32>(gabi::ea(frame.get()->sp1C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp50), gabi::load<f32>(gabi::ea(frame.get()->sp20)));
        uVar1 = gabi::call<u32>(0x026409B0, (s32)gabi::ea(frame.get()->sp1C));
        return uVar1;
    }
    return 4u;
}

VERIFY(0x026409F8, func_026409F8);

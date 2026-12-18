#include "paintsplash.h"

struct Frame_021C4D2C {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x84];
};

static void func_021C4D2C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C4D2C, void, arg0, farg0);
    gabi::Local<Frame_021C4D2C> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;
    u32 temp_r12;
    u32 temp_r9;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r12 = gabi::load<u32>(arg0 + 8);
    if (gabi::load<s32>(temp_r12 + 0x2E64) != 0) {
        temp_f30 = gabi::load<f32>(0x10021730u); temp_f31 = gabi::load<f32>(0x100215D0u);
        if (gabi::load<u32>(arg0 + 0xC) == 0u) {
            gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r12 + 0x208)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r12 + 0x20C));
            temp_ret = gabi::call<s32>(0x025A40C4, gabi::load<s32>(temp_r12 + 0x2E64), (s32)gabi::ea(frame.get()->sp18), farg0, temp_f30, temp_f31); temp_retR4 = gabi::cpu->r[4];
            sp8 = temp_ret; spC = temp_retR4;
            gabi::store<s32>(arg0 + 0x10, sp8); gabi::store<u32>(arg0 + 0x14, spC);
            return;
        }
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp28), 0x10021760);
        temp_r9 = gabi::load<u32>(arg0 + 0xC);
        gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(temp_r9 + 0x208)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(temp_r9 + 0x20C));
        temp_ret_2 = gabi::call<s32>(0x025A40C4, (s32)gabi::ea(frame.get()->sp28), (s32)gabi::ea(frame.get()->sp20), farg0, temp_f30, temp_f31); temp_ret_2R4 = gabi::cpu->r[4];
        temp_r3 = temp_ret_2; temp_r4 = temp_ret_2R4;
        gabi::store<s32>(arg0 + 0x10, temp_r3); gabi::store<u32>(arg0 + 0x14, temp_r4);
    }
}

VERIFY(0x021C4D2C, func_021C4D2C);

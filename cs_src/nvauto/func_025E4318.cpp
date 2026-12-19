#include "paintsplash.h"

struct Frame_025E4318 {
    u8 sp20[0x8];
};

static void func_025E4318(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025E4318, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Frame_025E4318> frame;
    f32 temp_f0;
    f32 temp_f13;
    u32 sp18;
    f32 spC;
    f32 sp8;

    temp_f0 = gabi::load<f32>(0x1008A298u);
    gabi::store<f32>(arg0 + 0xC, farg0);
    gabi::store<u32>(gabi::ea(frame.get()->sp20), (u32)gabi::ftoi(farg1));
    if (arg1 != 0) {
        sp18 = gabi::load<u32>(gabi::ea(frame.get()->sp20)); spC = temp_f0; sp8 = temp_f0;
        gabi::store<f32>(arg0 + 0x10, sp8); gabi::store<f32>(arg0 + 0x14, spC); gabi::store<u32>(arg0 + 0x18, gabi::load<u32>(gabi::ea(frame.get()->sp20))); gabi::store<u32>(arg0 + 0x1C, gabi::load<u32>(gabi::ea(frame.get()->sp20))); gabi::store<u32>(arg0 + 0x20, sp18); gabi::store<f32>(arg0 + 0x28, farg2); gabi::store<s32>(arg0 + 0x24, 4);
        return;
    }
    if (gabi::load<u32>(arg0 + 0x1C) != gabi::load<u32>(gabi::ea(frame.get()->sp20))) {
        gabi::store<u32>(arg0 + 0x18, gabi::load<u32>(arg0 + 0x20));
        gabi::store<u32>(arg0 + 0x1C, gabi::load<u32>(gabi::ea(frame.get()->sp20))); gabi::store<s32>(arg0 + 0x24, 4);
        temp_f13 = gabi::load<f32>(0x1008A2D8u);
        gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x14, temp_f13);
    }
    gabi::store<f32>(arg0 + 0x28, farg2);
}

VERIFY(0x025E4318, func_025E4318);

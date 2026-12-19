#include "paintsplash.h"

struct Frame_023C078C {
    u8 sp8[0x10];
};

static void func_023C078C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C078C, void, arg0, arg1, arg2);
    gabi::Local<Frame_023C078C> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f13;
    f32 temp_f13_2;

    gabi::store<s32>(arg0, arg1); gabi::store<s32>(arg0 + 4, 0);
    temp_f0 = gabi::load<f32>(0x100406BCu); temp_f13 = gabi::load<f32>(0x100406D4u);
    gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0 + 0xC, temp_f13); gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x14, temp_f0); gabi::store<f32>(arg0 + 0x18, temp_f0); gabi::store<f32>(arg0 + 0x1C, temp_f0);
    if ((s32)gabi::load<u8>(arg2 + 6) == 1 && gabi::load<u16>(arg2 + 4) >= 7) {
        temp_f13_2 = gabi::load<f32>(arg2 + 8); temp_f0_2 = gabi::load<f32>(0x100406C8u);
        if (temp_f13_2 < temp_f0_2) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(temp_f13_2));
            gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            gabi::store<f32>(arg0 + 8, gabi::load<f32>(arg2 + 0xC));
            gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(arg2 + 0x10));
            gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(arg2 + 0x14));
            gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(arg2 + 0x18));
            gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(arg2 + 0x1C));
            gabi::store<f32>(arg0 + 0x1C, gabi::load<f32>(arg2 + 0x20));
            return;
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fsubs_ppc(temp_f13_2, temp_f0_2)));
        gabi::store<s32>(arg0 + 4, (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0x80000000u));
        gabi::store<f32>(arg0 + 8, gabi::load<f32>(arg2 + 0xC));
        gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(arg2 + 0x10));
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(arg2 + 0x14));
        gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(arg2 + 0x18));
        gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(arg2 + 0x1C));
        gabi::store<f32>(arg0 + 0x1C, gabi::load<f32>(arg2 + 0x20));
    }
}

VERIFY(0x023C078C, func_023C078C);

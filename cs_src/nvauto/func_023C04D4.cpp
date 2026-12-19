#include "paintsplash.h"

struct Frame_023C04D4 {
    u8 sp8[0x10];
};

static void func_023C04D4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C04D4, void, arg0, arg1, arg2);
    gabi::Local<Frame_023C04D4> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f13;
    f32 temp_f13_2;

    temp_f13 = gabi::load<f32>(0x100406C0u); temp_f0 = gabi::load<f32>(0x100406BCu);
    gabi::store<s32>(arg0, arg1); gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0 + 0xC, temp_f0); gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x14, temp_f13); gabi::store<f32>(arg0 + 0x18, temp_f13);
    temp_f0_2 = gabi::load<f32>(0x100406C4u);
    gabi::store<f32>(arg0 + 0x1C, temp_f13); gabi::store<f32>(arg0 + 0x20, temp_f0_2); gabi::store<s32>(arg0 + 4, 0); gabi::store<s32>(arg0 + 0x24, 0);
    if ((s32)gabi::load<u8>(arg2 + 6) == 1 && (s32)gabi::load<u16>(arg2 + 4) != 0) {
        temp_f0_3 = gabi::load<f32>(arg2 + 8); temp_f13_2 = gabi::load<f32>(0x100406C8u);
        if (temp_f0_3 < temp_f13_2) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(temp_f0_3));
            gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            if (gabi::load<u16>(arg2 + 4) >= 4) {
                goto block_6;
            }
        } else {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fsubs_ppc(temp_f0_3, temp_f13_2)));
            gabi::store<s32>(arg0 + 4, (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0x80000000u));
            if (gabi::load<u16>(arg2 + 4) >= 4) {
block_6:
                gabi::store<f32>(arg0 + 8, gabi::load<f32>(arg2 + 0xC));
                gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(arg2 + 0x10));
                gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(arg2 + 0x14));
                if (gabi::load<u16>(arg2 + 4) >= 7 && (gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(arg2 + 0x18)), gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(arg2 + 0x1C)), gabi::store<f32>(arg0 + 0x1C, gabi::load<f32>(arg2 + 0x20)), gabi::load<u16>(arg2 + 4) < 9 == 0)) {
                    gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(arg2 + 0x24));
                    temp_f0_4 = gabi::load<f32>(arg2 + 0x28);
                    if (temp_f0_4 < temp_f13_2) {
                        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(temp_f0_4));
                        gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                        return;
                    }
                    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fsubs_ppc(temp_f0_4, temp_f13_2)));
                    gabi::store<s32>(arg0 + 0x24, (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0x80000000u));
                }
            }
        }
    }
}

VERIFY(0x023C04D4, func_023C04D4);

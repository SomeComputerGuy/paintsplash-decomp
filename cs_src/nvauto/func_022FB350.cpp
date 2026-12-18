#include "paintsplash.h"

struct Frame_022FB350 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_022FB350(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022FB350, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_022FB350> frame;
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f9;
    s32 temp_r4;
    s32 temp_r6;

    if ((u32)(gabi::load<s32>(arg0 + 0x80) + 2) <= gabi::load<u32>(arg0 + 0x38)) {
        temp_f9 = gabi::fsubs_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg2));
        if (gabi::load<s32>(0x100D2288u) != 0) {
            if (temp_f9 == gabi::load<f32>(0x100D2610u)) {
                goto block_5;
            }
            goto block_6;
        }
        temp_f0 = gabi::load<f32>(0x100352A0u);
        gabi::store<s32>(0x100D2288u, 1); gabi::store<f32>(0x100D2614u, temp_f0); gabi::store<f32>(0x100D2610u, temp_f0);
        if (temp_f9 == temp_f0) {
block_5:
            if (gabi::fsubs_ppc(gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg2 + 4)) != gabi::load<f32>(0x100D2614u)) {
                goto block_6;
            }
        } else {
block_6:
            if (gabi::load<s32>(arg0 + 0x80) == 0) {
                gabi::store<f32>(arg0 + 0x90, gabi::load<f32>(arg1));
                gabi::store<f32>(arg0 + 0x94, gabi::load<f32>(arg1 + 4));
            }
            gabi::store<f32>(arg0 + 0x98, gabi::load<f32>(arg2));
            gabi::store<f32>(arg0 + 0x9C, gabi::load<f32>(arg2 + 4));
            gabi::call<void>(0x022F50AC, arg0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
            temp_r6 = gabi::load<s32>(arg0 + gabi::load<s32>(arg0 + 0x50) * 4 + 0x30);
            gabi::store<f32>((gabi::load<s32>(arg0 + 0x80) << 5) + temp_r6, gabi::fdivs_ppc(gabi::load<f32>(arg1), gabi::load<f32>(gabi::ea(frame.get()->sp8))));
            gabi::store<f32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 4, gabi::fdivs_ppc(gabi::load<f32>(arg1 + 4), gabi::load<f32>(gabi::ea(frame.get()->spC))));
            temp_f13 = gabi::load<f32>(0x100352A4u);
            gabi::store<f32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 8, temp_f13);
            gabi::store<s32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0xC, arg3);
            gabi::store<s8>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0x1D, (s8)1);
            gabi::store<f32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0x20, gabi::fdivs_ppc(gabi::load<f32>(arg2), gabi::load<f32>(gabi::ea(frame.get()->sp8))));
            gabi::store<f32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0x24, gabi::fdivs_ppc(gabi::load<f32>(arg2 + 4), gabi::load<f32>(gabi::ea(frame.get()->spC))));
            gabi::store<f32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0x28, temp_f13);
            gabi::store<s32>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0x2C, arg3);
            gabi::store<s8>(temp_r6 + (gabi::load<s32>(arg0 + 0x80) << 5) + 0x3D, (s8)1);
            gabi::store<s8>(arg0 + 0x3C, (s8)1);
            temp_r4 = gabi::load<s32>(arg0 + 0x80) + 2;
            gabi::store<s32>(arg0 + 0x80, temp_r4);
            gabi::call<void>(0x022F51D0, arg0, temp_r4);
        }
    }
}

VERIFY(0x022FB350, func_022FB350);

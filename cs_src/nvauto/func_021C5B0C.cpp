#include "paintsplash.h"

struct Frame_021C5B0C {
    u8 sp8[0x18];
};

static void func_021C5B0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C5B0C, void, arg0, arg1);
    gabi::Local<Frame_021C5B0C> frame;
    s32 var_r5;
    u32 temp_r10;
    u32 temp_r12;

    var_r5 = arg1;
    if (var_r5 != 0 && (s32)gabi::load<u8>(var_r5) != 0) {
        if (gabi::load<u32>(arg0 + 0xC) != 0u) {
            goto block_3;
        }
        goto block_9;
    }
    temp_r10 = gabi::load<u32>(arg0 + 0xC);
    if (temp_r10 == 0u) {
        var_r5 = gabi::load<s32>(gabi::load<u32>(arg0 + 8) + 0x2E48);
        if (var_r5 == 0) {
            return;
        }
        goto block_8;
    }
    var_r5 = gabi::load<s32>(gabi::load<u32>(temp_r10 + 0x2BC8) + 0x2E48);
    if (var_r5 != 0) {
block_8:
        if (temp_r10 == 0u) {
block_9:
            temp_r12 = gabi::load<u32>(arg0 + 8);
            gabi::call<void>(0x0214F15C, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x98), (s32)gabi::ea(frame.get()->sp8), var_r5, 1, gabi::load<f32>(temp_r12 + 0x94), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x118), gabi::load<f32>(0x100217B4u), gabi::load<f32>(temp_r12 + 0x98)), gabi::load<f32>(temp_r12 + 0x9C), gabi::load<f32>(0x100215D0u));
        } else {
block_3:
            gabi::call<void>(0x0214F15C, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x98), (s32)gabi::ea(frame.get()->sp8), var_r5, 1, gabi::load<f32>(gabi::load<u32>(arg0 + 0xC) + 0x94), gabi::fmadds(gabi::load<f32>(gabi::load<u32>(arg0 + 0xC) + 0x118), gabi::load<f32>(0x100217B4u), gabi::load<f32>(gabi::load<u32>(arg0 + 0xC) + 0x98)), gabi::load<f32>(gabi::load<u32>(arg0 + 0xC) + 0x9C), gabi::load<f32>(0x100215D0u));
        }
    }
}

VERIFY(0x021C5B0C, func_021C5B0C);

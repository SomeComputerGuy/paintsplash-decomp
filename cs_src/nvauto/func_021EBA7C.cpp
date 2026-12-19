#include "paintsplash.h"

struct Frame_021EBA7C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
};

static s32 func_021EBA7C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021EBA7C, s32, arg0, arg1, arg2);
    gabi::Local<Frame_021EBA7C> frame;
    u32 var_r9;
    s32 var_ctr;
    s32 var_r0;
    s32 var_r3;
    s32 var_r7;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0xC), gabi::load<f32>(arg1))); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fsubs_ppc(gabi::load<f32>(arg2), gabi::load<f32>(arg0))); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x10), gabi::load<f32>(arg1 + 4))); var_r9 = gabi::ea(frame.get()->sp8); var_r3 = 0; gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x14), gabi::load<f32>(arg1 + 8))); var_r7 = 1; var_r0 = 0; gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::fsubs_ppc(gabi::load<f32>(arg2 + 8), gabi::load<f32>(arg0 + 8))); var_ctr = 5; gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fsubs_ppc(gabi::load<f32>(arg2 + 4), gabi::load<f32>(arg0 + 4)));
    do {
        var_r9 += 4;
        if (gabi::load<f32>(var_r9) < gabi::load<f32>(gabi::ea(frame.get()->sp8) + var_r0)) {
            var_r3 = var_r7;
            var_r0 = var_r3 * 4;
        }
        var_r7 += 1;
        var_ctr -= 1;
    } while (var_ctr != 0);
    if (!(gabi::load<f32>(gabi::ea(frame.get()->sp8) + var_r0) > gabi::load<f32>(0x10022094u))) {
        var_r3 = -1;
    }
    return var_r3;
}

VERIFY(0x021EBA7C, func_021EBA7C);

#include "paintsplash.h"

struct Frame_024F9858 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_024F9858(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x024F9858, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_024F9858> frame;
    f32 temp_f0;
    s32 temp_r27;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x021B5718, temp_r3);
    temp_r27 = callRet0 + 0x128 + arg1 * 0x98;
    gabi::call<void>(0x02134378, temp_r27);
    gabi::call<void>(0x02134328, temp_r27);
    if (arg5 != 0 && gabi::call<s32>(0x021B69FC, (s32)gabi::cpu->r[3]) != 0) {
        gabi::store<f32>(arg2, gabi::load<f32>(temp_r27 + 0x30));
        gabi::store<f32>(arg3, gabi::load<f32>(temp_r27 + 0x34));
        gabi::store<f32>(arg4, gabi::load<f32>(temp_r27 + 0x38));
        callRet1 = gabi::call<s32>(0x021B6AE4, temp_r3);
        if (callRet1 != 0) {
            goto block_6;
        }
        goto block_5;
    }
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r27 + 0x3C));
    gabi::store<f32>(arg3, gabi::load<f32>(temp_r27 + 0x40));
    gabi::store<f32>(arg4, gabi::load<f32>(temp_r27 + 0x44));
    callRet2 = gabi::call<s32>(0x021B6AE4, temp_r3);
    if (callRet2 == 0) {
block_5:
        callRet3 = gabi::call<s32>(0x021B6B20, temp_r3);
        if (callRet3 != 0) {
            goto block_6;
        }
    } else {
block_6:
        temp_f0 = gabi::load<f32>(0x1006592Cu);
        gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0);
        if (gabi::load<s32>(temp_r3 + 0x3408) == 0) {
            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x10065930u));
        }
        gabi::call<void>(0x021368DC, temp_r3, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
        gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), gabi::load<f32>(gabi::ea(frame.get()->sp8))));
        gabi::store<f32>(arg4, gabi::fadds_ppc(gabi::load<f32>(arg4), gabi::load<f32>(gabi::ea(frame.get()->spC))));
    }
    callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet4 + 0x14, 1);
}

VERIFY(0x024F9858, func_024F9858);

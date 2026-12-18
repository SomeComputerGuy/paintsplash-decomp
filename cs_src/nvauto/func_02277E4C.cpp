#include "paintsplash.h"

struct Frame_02277E4C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x8];
};

static s32 func_02277E4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02277E4C, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02277E4C> frame;
    f32 temp_f13;
    s32 var_r31;
    s32 var_r3;
    s32 callRet0;

    var_r3 = arg3;
    if (var_r3 == -1) {
        gabi::store<s8>(gabi::ea(frame.get()->spC), (s8)0); temp_f13 = gabi::load<f32>(0x1002ABDCu); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1002ABF4u));
        gabi::store<f32>(gabi::ea(frame.get()->sp20), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp24), temp_f13); gabi::store<s32>(gabi::ea(frame.get()->sp28), 0); gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f13); var_r31 = -1; gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f13);
        callRet0 = gabi::call<s32>(0x02276950, arg0, arg1, arg2, (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 != 0) {
            var_r31 = 0xE;
            gabi::call<void>(0x0227711C, arg0, arg1, arg2, (s32)gabi::ea(frame.get()->sp8), 1, (s32)gabi::load<u8>(arg2 + 0xC12));
        }
        var_r3 = var_r31;
    }
    return var_r3;
}

VERIFY(0x02277E4C, func_02277E4C);

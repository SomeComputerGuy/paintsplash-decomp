#include "paintsplash.h"
#include "Class_022785F0.h"
#include "g_globals.h"

struct Frame_022785F0 {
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

static s32 func_022785F0(Class_022785F0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022785F0, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_022785F0> frame;
    f32 temp_f0;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg3;
    if (var_r31 == -1) {
        temp_f0 = g_1002ABDC.get(); gabi::store<s32>(gabi::ea(frame.get()->sp28), 0);
        gabi::store<f32>(gabi::ea(frame.get()->sp20), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp24), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), g_1002ABF4.get()); gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f0);
        arg0->field_0x14 = (s32)((s32)arg0->field_0xC.get());
        gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f0); gabi::store<s8>(gabi::ea(frame.get()->spC), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0);
        callRet0 = gabi::call<s32>(0x02276950, gabi::ea(arg0), arg1, arg2, (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 != 0) {
            var_r31 = 0xE;
            gabi::call<void>(0x0227711C, gabi::ea(arg0), arg1, arg2, (s32)gabi::ea(frame.get()->sp8), 4, 0);
        }
    }
    return var_r31;
}

VERIFY(0x022785F0, func_022785F0);

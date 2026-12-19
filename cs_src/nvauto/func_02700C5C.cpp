#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02700C5C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02700C5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02700C5C, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02700C5C> frame;
    s32 var_r26;
    s32 var_r28;
    s32 var_r29;

    var_r28 = 6; var_r26 = 0; var_r29 = 0;
    do {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)g_100ABBE8.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)g_100ABBEC.get());
        gabi::call<void>(0x0270557C, arg0, arg2, (s32)gabi::ea(frame.get()->sp8), arg1, arg3, var_r26, gabi::load<f32>(arg4 + var_r29));
        var_r28 -= 1;
        var_r26 += 1;
        var_r29 += 4;
    } while (var_r28 != 0);
}

VERIFY(0x02700C5C, func_02700C5C);

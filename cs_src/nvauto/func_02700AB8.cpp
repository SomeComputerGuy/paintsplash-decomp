#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02700AB8 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02700AB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02700AB8, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02700AB8> frame;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;

    var_r28 = 6; var_r27 = 0; var_r29 = 0;
    do {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)g_100ABBB8.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)g_100ABBBC.get());
        gabi::call<void>(0x027052E8, arg0, arg1, (s32)gabi::ea(frame.get()->sp8), arg2, var_r27, gabi::load<f32>(arg3 + var_r29));
        var_r28 -= 1;
        var_r27 += 1;
        var_r29 += 4;
    } while (var_r28 != 0);
}

VERIFY(0x02700AB8, func_02700AB8);

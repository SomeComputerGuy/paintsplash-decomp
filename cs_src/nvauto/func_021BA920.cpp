#include "paintsplash.h"
#include "g_globals.h"

struct Frame_021BA920 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static s32 func_021BA920(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BA920, s32, arg0, arg1);
    gabi::Local<Frame_021BA920> frame;
    s32 temp_r3;
    s32 var_r26;
    s32 var_r27;
    s32 var_r31;

    var_r31 = 0; var_r27 = 3; var_r26 = 0x14;
    do {
        gabi::call<void>(0x0212EAD0, (s32)g_100B5F40.get(), (s32)gabi::ea(frame.get()->sp8), var_r27);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0 && (((temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)))), gabi::call<s32>(0x021B25D0, temp_r3) == 0 != 0) && gabi::call<s32>(0x021B5890, temp_r3) == 0 || arg1 != 0 && gabi::call<s32>(0x021B5AC4, temp_r3) != 0)) {
            var_r31 += 1;
        }
        var_r26 -= 1;
        var_r27 += 1;
    } while (var_r26 != 0);
    return var_r31;
}

VERIFY(0x021BA920, func_021BA920);

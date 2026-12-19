#include "paintsplash.h"

struct Frame_0244EB44 {
    u8 sp8[0x8];
};

static s32 func_0244EB44(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0244EB44, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0244EB44> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 var_r8;

    temp_r12 = gabi::load<s32>(arg1); temp_r11 = gabi::load<s32>(arg0 + 4);
    if (temp_r11 == 0 || gabi::load<s32>(arg0 + 8) - temp_r11 >> 4 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x0244E480, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = gabi::load<s32>(arg0 + 4);
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x0244E480, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = gabi::load<s32>(arg0 + 4) + (temp_r12 - temp_r11 >> 4) * 0x10;
    }
    return var_r8;
}

VERIFY(0x0244EB44, func_0244EB44);

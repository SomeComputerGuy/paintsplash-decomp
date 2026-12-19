#include "paintsplash.h"

struct Frame_023C913C {
    u8 sp8[0x8];
};

static s32 func_023C913C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C913C, s32, arg0, arg1, arg2);
    gabi::Local<Frame_023C913C> frame;
    s32 temp_r10;
    s32 temp_r11;
    s32 var_r0;

    temp_r11 = gabi::load<s32>(arg1); temp_r10 = gabi::load<s32>(arg0 + 4);
    if (temp_r10 == 0 || (gabi::load<s32>(arg0 + 8) - temp_r10) / 20 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r11);
        gabi::call<void>(0x023C8B30, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = gabi::load<s32>(arg0 + 4);
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r11);
        gabi::call<void>(0x023C8B30, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = gabi::load<s32>(arg0 + 4) + (temp_r11 - temp_r10) / 20 * 0x14;
    }
    return var_r0;
}

VERIFY(0x023C913C, func_023C913C);

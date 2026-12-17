#include "paintsplash.h"

struct Frame_0242F4C0 {
    u8 sp8[0x8];
};

static s32 func_0242F4C0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0242F4C0, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0242F4C0> frame;
    s32 temp_r0;
    s32 temp_r12;
    s32 var_r0;

    temp_r0 = gabi::load<s32>(arg1); temp_r12 = gabi::load<s32>(arg0 + 4);
    if (temp_r12 == 0 || gabi::load<s32>(arg0 + 8) - temp_r12 >> 2 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0);
        gabi::call<void>(0x0242EEA8, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = gabi::load<s32>(arg0 + 4);
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0);
        gabi::call<void>(0x0242EEA8, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = gabi::load<s32>(arg0 + 4) + (temp_r0 - temp_r12 >> 2) * 4;
    }
    return var_r0;
}

VERIFY(0x0242F4C0, func_0242F4C0);

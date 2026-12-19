#include "paintsplash.h"

struct Frame_02013F80 {
    u8 sp8[0x8];
};

static s32 func_02013F80(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02013F80, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02013F80> frame;
    s32 temp_r10;
    s32 temp_r11;
    s32 var_r0;

    temp_r11 = gabi::load<s32>(arg1); temp_r10 = gabi::load<s32>(arg0 + 4);
    if (temp_r10 == 0 || (gabi::load<s32>(arg0 + 8) - temp_r10) / 132 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r11);
        gabi::call<void>(0x020132C0, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = gabi::load<s32>(arg0 + 4);
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r11);
        gabi::call<void>(0x020132C0, arg0, (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = gabi::load<s32>(arg0 + 4) + (temp_r11 - temp_r10) / 132 * 0x84;
    }
    return var_r0;
}

VERIFY(0x02013F80, func_02013F80);

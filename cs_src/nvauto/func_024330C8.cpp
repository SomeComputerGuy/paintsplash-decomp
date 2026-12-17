#include "paintsplash.h"

struct Frame_024330C8 {
    u8 sp8[0x20];
};

static s32 func_024330C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024330C8, s32, arg0, arg1);
    gabi::Local<Frame_024330C8> frame;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xB0)), var_r31 == 0 == 0)) {
        callRet0 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), 0x10046D28);
        gabi::call<void>(0x02437520, var_r31, callRet0, 0x10, 1, 0x7FFFFFFF, 0x5000, 0x20);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
        gabi::store<s32>(var_r31 + 0xAC, arg1); gabi::store<s32>(var_r31 + 0xA8, 0x10046D80);
    }
    return var_r31;
}

VERIFY(0x024330C8, func_024330C8);

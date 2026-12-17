#include "paintsplash.h"

struct Frame_02437BC4 {
    u8 sp8[0x10];
};

static s32 func_02437BC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02437BC4, s32, arg0, arg1);
    gabi::Local<Frame_02437BC4> frame;
    s32 var_r3;

    var_r3 = gabi::call<s32>(0xC0004728, arg0 + 4, (s32)gabi::ea(frame.get()->sp8), arg1 == 0);
    if (var_r3 != 0) {
        var_r3 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    }
    return var_r3;
}

VERIFY(0x02437BC4, func_02437BC4);

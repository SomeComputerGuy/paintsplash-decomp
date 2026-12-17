#include "paintsplash.h"

struct Frame_020167E0 {
    u8 sp8[0x404];
};

static void func_020167E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020167E0, void, arg0);
    gabi::Local<Frame_020167E0> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10002301);
    if (arg0 != 0) {
        gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x020167E0, func_020167E0);

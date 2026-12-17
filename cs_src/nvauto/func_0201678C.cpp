#include "paintsplash.h"

struct Frame_0201678C {
    u8 sp8[0x404];
};

static void func_0201678C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0201678C, void, arg0, arg1);
    gabi::Local<Frame_0201678C> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x100022FE);
    if (arg1 != 0) {
        gabi::call<void>(0x0211E278, arg1, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x0201678C, func_0201678C);

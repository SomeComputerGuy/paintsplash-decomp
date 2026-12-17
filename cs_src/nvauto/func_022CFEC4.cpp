#include "paintsplash.h"

struct Frame_022CFEC4 {
    u8 sp8[0x104];
};

static void func_022CFEC4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022CFEC4, void, arg0, arg1, arg2);
    gabi::Local<Frame_022CFEC4> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10032778);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022CFEC4, func_022CFEC4);

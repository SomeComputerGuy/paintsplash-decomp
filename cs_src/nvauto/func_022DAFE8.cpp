#include "paintsplash.h"

struct Frame_022DAFE8 {
    u8 sp8[0x104];
};

static void func_022DAFE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DAFE8, void, arg0, arg1);
    gabi::Local<Frame_022DAFE8> frame;

    if (arg1 == 0) {
        gabi::call<void>(0x0211E278, arg0, 0x100330A8);
        return;
    }
    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x100, 0x100330AC);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022DAFE8, func_022DAFE8);

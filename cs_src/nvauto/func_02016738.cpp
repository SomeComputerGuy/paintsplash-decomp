#include "paintsplash.h"

struct Frame_02016738 {
    u8 sp8[0x404];
};

static void func_02016738(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02016738, void, arg0, arg1);
    gabi::Local<Frame_02016738> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x100022FB);
    if (arg1 != 0) {
        gabi::call<void>(0x0211E278, arg1, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x02016738, func_02016738);

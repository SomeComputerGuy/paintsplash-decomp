#include "paintsplash.h"

struct Frame_022D8968 {
    u8 sp8[0x104];
};

static void func_022D8968(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022D8968, void, arg0, arg1, arg2);
    gabi::Local<Frame_022D8968> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10032BC4);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022D8968, func_022D8968);

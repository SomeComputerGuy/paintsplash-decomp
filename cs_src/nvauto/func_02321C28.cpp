#include "paintsplash.h"

struct Frame_02321C28 {
    u8 sp8[0x104];
};

static void func_02321C28(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02321C28, void, arg0, arg1, arg2);
    gabi::Local<Frame_02321C28> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x100378C4);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02321C28, func_02321C28);

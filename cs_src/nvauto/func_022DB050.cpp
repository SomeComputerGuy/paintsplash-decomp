#include "paintsplash.h"

struct Frame_022DB050 {
    u8 sp8[0x104];
};

static void func_022DB050(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DB050, void, arg0, arg1, arg2);
    gabi::Local<Frame_022DB050> frame;

    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x100, 0x100330BC);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022DB050, func_022DB050);

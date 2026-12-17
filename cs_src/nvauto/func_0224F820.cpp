#include "paintsplash.h"

struct Frame_0224F820 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0224F820(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224F820, void, arg0, arg1, arg2);
    gabi::Local<Frame_0224F820> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), arg2);
    gabi::call<void>(0x0224C7D8, arg0, arg1, 0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x0224F820, func_0224F820);

#include "paintsplash.h"

struct Frame_02192F8C {
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02192F8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    PAINTSPLASH_FUNC(0x02192F8C, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    gabi::Local<Frame_02192F8C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg3)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1));
    gabi::call<void>(0x02198078, arg0, (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), (s32)gabi::ea(frame.get()->sp14));
}

VERIFY(0x02192F8C, func_02192F8C);

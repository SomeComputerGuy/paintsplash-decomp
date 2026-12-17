#include "paintsplash.h"

struct Frame_0211CAF8 {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0211CAF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0211CAF8, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_0211CAF8> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg2 + 4));
    gabi::call<void>(0x021166D8, arg0, arg1, (s32)gabi::ea(frame.get()->sp10), arg3, arg4, arg5, 1);
}

VERIFY(0x0211CAF8, func_0211CAF8);

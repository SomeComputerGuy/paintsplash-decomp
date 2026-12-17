#include "paintsplash.h"

struct Frame_020A6CB0 {
    u8 sp8[0x4];
    u8 spC[0x8];
    u8 sp14[0x8];
};

static void func_020A6CB0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020A6CB0, void, arg0, arg1, arg2);
    gabi::Local<Frame_020A6CB0> frame;

    gabi::call<void>(0x020A6630, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->spC), arg1); gabi::store<s32>(gabi::ea(frame.get()->sp8), 5);
    gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->sp14)) & ~0x30000000 | (arg2 & 1 | 2) << 0x1C & 0x30000000);
    gabi::call<void>(0x020A6680, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x020A6CB0, func_020A6CB0);

#include "paintsplash.h"

struct Frame_025A386C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_025A386C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A386C, void, arg0);
    gabi::Local<Frame_025A386C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4));
    gabi::call<void>(0x025C5F28, gabi::load<s32>(0x100B5F2Cu), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x025A386C, func_025A386C);

#include "paintsplash.h"

struct Frame_025A1AF0 {
    u8 sp8[0x5];
    u8 spD[0x3F];
};

static void func_025A1AF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A1AF0, void, arg0, arg1);
    gabi::Local<Frame_025A1AF0> frame;

    gabi::call<void>(0x02746684, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::store<s8>(gabi::ea(frame.get()->spD), (s8)0);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x025A1AF0, func_025A1AF0);

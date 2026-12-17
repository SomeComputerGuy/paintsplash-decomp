#include "paintsplash.h"

struct Frame_023F6A5C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x1];
    u8 sp1D[0x7];
};

static void func_023F6A5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023F6A5C, void, arg0);
    gabi::Local<Frame_023F6A5C> frame;

    gabi::store<u8>(gabi::ea(frame.get()->sp1C), 0u); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<u8>(gabi::ea(frame.get()->sp1D), 0u); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0);
    gabi::call<void>(0x0226DCAC, arg0, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<u8>(arg0 + 0x14, gabi::load<u8>(gabi::ea(frame.get()->sp1C))); gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<u8>(arg0 + 0x15, gabi::load<u8>(gabi::ea(frame.get()->sp1D)));
}

VERIFY(0x023F6A5C, func_023F6A5C);

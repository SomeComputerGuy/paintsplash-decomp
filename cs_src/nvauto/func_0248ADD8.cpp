#include "paintsplash.h"

struct Frame_0248ADD8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0248ADD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0248ADD8, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0248ADD8> frame;

    gabi::call<void>(0x02131C64, (s32)gabi::ea(frame.get()->sp8), arg0);
    gabi::store<u32>((u32)arg1, gabi::load<u32>(gabi::ea(frame.get()->sp8)));
    gabi::store<u32>((u32)arg2, gabi::load<u32>(gabi::ea(frame.get()->spC)));
    gabi::store<u32>((u32)arg3, gabi::load<u32>(gabi::ea(frame.get()->sp10)));
    return;
}

VERIFY(0x0248ADD8, func_0248ADD8);

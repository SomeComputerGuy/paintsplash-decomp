#include "paintsplash.h"

struct Frame_02748EF8 {
    u8 sp8[0x4];
    u8 spC[0x8];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static void func_02748EF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02748EF8, void, arg0, arg1, arg2);
    gabi::Local<Frame_02748EF8> frame;

    gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::ea(frame.get()->sp8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0x0274862C); gabi::store<s32>(gabi::ea(frame.get()->sp8), arg0); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0x02748654);
    gabi::call<void>(0x02748674, (s32)gabi::ea(frame.get()->spC), arg1, arg2);
}

VERIFY(0x02748EF8, func_02748EF8);

#include "paintsplash.h"

struct Frame_020B3F10 {
    u8 sp10[0x8];
};

static s32 func_020B3F10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B3F10, s32, arg0);
    gabi::Local<Frame_020B3F10> frame;
    u32 temp_r3;
    s32 sp8;

    temp_r3 = (u32)gabi::call<s32>(0x020B3E94, (s32)gabi::ea(frame.get()->sp10), arg0);
    sp8 = gabi::load<s32>(temp_r3);
    return sp8;
}

VERIFY(0x020B3F10, func_020B3F10);

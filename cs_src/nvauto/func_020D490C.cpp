#include "paintsplash.h"

struct Frame_020D490C {
    u8 sp10[0x8];
};

static s32 func_020D490C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020D490C, s32, arg0);
    gabi::Local<Frame_020D490C> frame;
    u32 temp_r3;
    s32 sp8;

    temp_r3 = (u32)gabi::call<s32>(0x020D4890, (s32)gabi::ea(frame.get()->sp10), arg0);
    sp8 = gabi::load<s32>(temp_r3);
    return sp8;
}

VERIFY(0x020D490C, func_020D490C);

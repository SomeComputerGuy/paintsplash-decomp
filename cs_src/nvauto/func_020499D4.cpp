#include "paintsplash.h"

struct Frame_020499D4 {
    u8 sp10[0x8];
};

static s32 func_020499D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020499D4, s32, arg0);
    gabi::Local<Frame_020499D4> frame;
    u32 temp_r3;
    s32 sp8;

    temp_r3 = (u32)gabi::call<s32>(0x02049958, (s32)gabi::ea(frame.get()->sp10), arg0);
    sp8 = gabi::load<s32>(temp_r3);
    return sp8;
}

VERIFY(0x020499D4, func_020499D4);

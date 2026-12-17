#include "paintsplash.h"

struct Frame_02712E08 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_02712E08(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02712E08, s32, arg0);
    gabi::Local<Frame_02712E08> frame;
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0 + 0xE4); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0x84), temp_r3, 0, gabi::ea(frame.get()->sp8), gabi::ea(frame.get()->spC)) == 0) {
        return 0;
    }
    return -1;
}

VERIFY(0x02712E08, func_02712E08);

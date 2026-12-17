#include "paintsplash.h"

struct Frame_022AB4B4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_022AB4B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AB4B4, void, arg0);
    gabi::Local<Frame_022AB4B4> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022AB308);
    if (temp_r3 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
        gabi::call<void>(0x022A388C, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x022AB4B4, func_022AB4B4);

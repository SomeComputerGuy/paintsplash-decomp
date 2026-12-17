#include "paintsplash.h"

struct Frame_021B6770 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_021B6770(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B6770, void, arg0);
    gabi::Local<Frame_021B6770> frame;
    s32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<void>(0x02138850, arg0 + 0x1640);
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x20C)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x208));
        gabi::call<void>(0x025A386C, (s32)gabi::ea(frame.get()->sp8));
        temp_r3 = gabi::load<s32>(arg0 + 0x2B6C);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0241406C, temp_r3);
            gabi::store<s32>(arg0 + 0x2B6C, 0);
        }
        gabi::call<void>(0x02133160, arg0);
    }
}

VERIFY(0x021B6770, func_021B6770);

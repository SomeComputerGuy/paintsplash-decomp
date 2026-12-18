#include "paintsplash.h"

struct Frame_0267BA2C {
    u8 sp8[0x8];
};

static s32 func_0267BA2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267BA2C, s32, arg0, arg1);
    gabi::Local<Frame_0267BA2C> frame;
    s32 temp_r3;
    s32 temp_r3_2;

    gabi::call<void>(0x02747AE0, arg0, 0x1009650C);
    temp_r3 = gabi::call<s32>(0xC0004468, 0x10166CC0, 0x101683C0, arg0, (s32)gabi::ea(frame.get()->sp8), -1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02747AE0, arg0, 0x1009650C);
        temp_r3_2 = gabi::call<s32>(0xC0004468, 0x10166CC0, 0x101683C0, arg0, (s32)gabi::ea(frame.get()->sp8), -1);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0xC00043C8, 1, 0x10096514, 0x10096548, 0x137, arg0, temp_r3, temp_r3_2);
            return -3;
        }
    }
    gabi::call<void>(0xC0004408, 0x10166CC0, 0x101683C0, gabi::load<s32>(gabi::ea(frame.get()->sp8)), 0);
    return 1;
}

VERIFY(0x0267BA2C, func_0267BA2C);

#include "paintsplash.h"

struct Frame_020C2120 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static s32 func_020C2120(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020C2120, s32, arg0, arg1);
    gabi::Local<Frame_020C2120> frame;
    u32 temp_r3;
    u32 temp_r12;

    if ((s32)gabi::load<u8>(arg0 + 0xD) == 0) {
        gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp8), arg1);
        temp_r3 = gabi::load<u32>(arg0 + 8);
        temp_r12 = (u32)(gabi::load<s32>(temp_r3) + 0x40);
        if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) <= 0xB) {
            gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 4), temp_r3, 0x10010030, 0, 0, 0, gabi::ea(frame.get()->spC));
            gabi::store<u8>(arg0 + 0xD, 1u);
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        } else {
            gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 4), temp_r3, 0x10010030, 0, 0, 0, gabi::load<u32>(gabi::ea(frame.get()->spC)));
            gabi::store<u8>(arg0 + 0xD, 1u);
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        }
    }
    return -1;
}

VERIFY(0x020C2120, func_020C2120);

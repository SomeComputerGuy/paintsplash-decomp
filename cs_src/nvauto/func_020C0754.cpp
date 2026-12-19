#include "paintsplash.h"

struct Frame_020C0754 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x14];
};

static s32 func_020C0754(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C0754, s32, arg0);
    gabi::Local<Frame_020C0754> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x18);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x59) {
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E708);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            return temp_r3;
        }
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x26) {
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp24), 0x1000E706);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
        }
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        goto block_6;
    }
block_6:
    return temp_r3;
}

VERIFY(0x020C0754, func_020C0754);

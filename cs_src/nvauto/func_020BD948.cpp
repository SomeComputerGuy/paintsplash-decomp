#include "paintsplash.h"

struct Frame_020BD948 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x14];
};

static s32 func_020BD948(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BD948, s32, arg0);
    gabi::Local<Frame_020BD948> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x15);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x020BD8E0, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        if (callRet0 == 0) {
            callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp24), 0x1000E5B8);
            gabi::call<void>(0x020B7A20, arg0, callRet1, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            return temp_r3;
        }
        gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        goto block_4;
    }
block_4:
    return temp_r3;
}

VERIFY(0x020BD948, func_020BD948);

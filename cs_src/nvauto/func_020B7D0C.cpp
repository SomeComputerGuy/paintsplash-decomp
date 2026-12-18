#include "paintsplash.h"

struct Frame_020B7D0C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
};

static s32 func_020B7D0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020B7D0C, s32, arg0, arg1);
    gabi::Local<Frame_020B7D0C> frame;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) != (u32)arg1) {
            callRet0 = gabi::call<s32>(0x020FDB00, arg1);
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), callRet0);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        } else {
            gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        }
    }
    return temp_r3;
}

VERIFY(0x020B7D0C, func_020B7D0C);

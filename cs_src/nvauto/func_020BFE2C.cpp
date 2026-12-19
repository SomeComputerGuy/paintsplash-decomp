#include "paintsplash.h"

struct Frame_020BFE2C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x14];
};

static s32 func_020BFE2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BFE2C, s32, arg0);
    gabi::Local<Frame_020BFE2C> frame;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 9);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x26) {
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            callRet0 = gabi::call<s32>(0x020BDDFC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet0);
            if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x26) {
                    gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E6D3);
                    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                    gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                } else {
                    goto block_5;
                }
            }
        } else {
block_5:
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        }
    }
    return temp_r3;
}

VERIFY(0x020BFE2C, func_020BFE2C);

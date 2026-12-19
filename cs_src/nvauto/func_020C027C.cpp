#include "paintsplash.h"

struct Frame_020C027C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x10];
    u8 sp34[0x14];
};

static s32 func_020C027C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C027C, s32, arg0);
    gabi::Local<Frame_020C027C> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0xC);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x40) {
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E6E4);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        } else {
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x2A) {
                gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp24), 0x1000E6EC);
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
                gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            } else {
                callRet0 = gabi::call<s32>(0x020BDDFC, arg0);
                gabi::call<void>(0x020F95C0, temp_r3, callRet0);
                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x2B) {
                        gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp34), 0x1000E6EE);
                        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
                        gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
                    } else {
                        callRet1 = gabi::call<s32>(0x020C116C, arg0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet1);
                    }
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020C027C, func_020C027C);

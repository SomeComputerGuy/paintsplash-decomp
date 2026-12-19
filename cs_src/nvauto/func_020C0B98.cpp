#include "paintsplash.h"

struct Frame_020C0B98 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x14];
};

static s32 func_020C0B98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C0B98, s32, arg0);
    gabi::Local<Frame_020C0B98> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x1D);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x5E && gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x5F) {
            gabi::call<void>(0x020B8DCC, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E734, 0x1000E728);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        } else {
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x5E) {
                callRet0 = gabi::call<s32>(0x020BDA28, arg0);
                gabi::call<void>(0x020F95C0, temp_r3, callRet0);
            }
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x3C) {
                gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp24), 0x1000E730);
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
                gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            } else {
loop_12:
                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x58) {
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x5E && gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x5F) {
                        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                        } else {
                            callRet1 = gabi::call<s32>(0x020BBF30, arg0);
                            if (callRet1 != 0) {
                                callRet2 = gabi::call<s32>(0x020BE298, arg0, 0, 0);
                                gabi::call<void>(0x020F95C0, temp_r3, callRet2);
                                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                                    goto loop_12;
                                }
                            } else {
                                callRet3 = gabi::call<s32>(0x020C116C, arg0);
                                gabi::call<void>(0x020F95C0, temp_r3, callRet3);
                                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                                    goto loop_12;
                                }
                            }
                        }
                    }
                } else {
                    callRet4 = gabi::call<s32>(0x020C0600, arg0);
                    gabi::call<void>(0x020F95C0, temp_r3, callRet4);
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020C0B98, func_020C0B98);

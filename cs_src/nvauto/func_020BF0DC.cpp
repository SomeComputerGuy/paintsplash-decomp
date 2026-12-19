#include "paintsplash.h"

struct Frame_020BF0DC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x14];
};

static s32 func_020BF0DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BF0DC, s32, arg0);
    gabi::Local<Frame_020BF0DC> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x26);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x020B79D0, arg0, (s32)gabi::ea(frame.get()->sp8), 0x1000E330);
        if (callRet0 != 0) {
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            callRet1 = gabi::call<s32>(0x020B7BCC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet1);
            if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                goto block_4;
            }
        } else {
block_4:
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x42) {
                callRet2 = gabi::call<s32>(0x020FDB00, 0x42);
                callRet3 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp24), callRet2);
                gabi::call<void>(0x020B7A20, arg0, callRet3, (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            } else {
                gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
                callRet4 = gabi::call<s32>(0x020B8254, arg0, 1, 0, 0);
                gabi::call<void>(0x020F95C0, temp_r3, callRet4);
                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                    callRet5 = gabi::call<s32>(0x020B87A8, arg0, 0);
                    gabi::call<void>(0x020F95C0, temp_r3, callRet5);
                    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                        callRet6 = gabi::call<s32>(0x020B7BCC, arg0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet6);
                        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                            callRet7 = gabi::call<s32>(0x020B8E48, arg0);
                            gabi::call<void>(0x020F95C0, temp_r3, callRet7);
                            if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x26) {
                                    callRet8 = gabi::call<s32>(0x020FDB00, 0x26);
                                    gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), callRet8);
                                    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                                    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                                    gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                                    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                                    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                                } else {
                                    gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020BF0DC, func_020BF0DC);

#include "paintsplash.h"

struct Frame_020B90CC {
    u8 sp8[0xC];
    u8 sp14[0xC];
};

static s32 func_020B90CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B90CC, s32, arg0);
    gabi::Local<Frame_020B90CC> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 2);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x020B79D0, arg0, (s32)gabi::ea(frame.get()->sp8), 0x1000E330);
        if (callRet0 != 0) {
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            callRet1 = gabi::call<s32>(0x020B7BCC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet1);
            if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
            } else {
                goto block_5;
            }
        } else {
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
block_5:
            callRet2 = gabi::call<s32>(0x020B8254, arg0, 1, 0, 0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet2);
            if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                callRet3 = gabi::call<s32>(0x020B87A8, arg0, 0);
                gabi::call<void>(0x020F95C0, temp_r3, callRet3);
                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                    gabi::call<void>(0x020B7DF4, arg0, temp_r3);
                    callRet4 = gabi::call<s32>(0x020B7BCC, arg0);
                    gabi::call<void>(0x020F95C0, temp_r3, callRet4);
                    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                        callRet5 = gabi::call<s32>(0x020B8E48, arg0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet5);
                        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp14));
                            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp14));
                            if (gabi::load<s32>(gabi::ea(frame.get()->sp14)) == 0x5A) {
                                callRet6 = gabi::call<s32>(0x020B7D0C, arg0, 0x5A);
                                gabi::call<void>(0x020F95C0, temp_r3, callRet6);
                            }
                        }
                    }
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020B90CC, func_020B90CC);

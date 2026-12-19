#include "paintsplash.h"

struct Frame_020BFF38 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x10];
    u8 sp34[0x10];
    u8 sp44[0x4];
    u8 sp48[0x4];
};

static s32 func_020BFF38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BFF38, s32, arg0);
    gabi::Local<Frame_020BFF38> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0xB);
    if (temp_r3 == 0) {
        return 0;
    }
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x3F) {
        gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E6D8);
        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        return temp_r3;
    }
    gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x2A) {
        gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp24), 0x1000E6DC);
        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
        gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
        return temp_r3;
    }
    callRet0 = gabi::call<s32>(0x020BBF30, arg0);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x020BE298, arg0, 0, 0);
        gabi::call<void>(0x020F95C0, temp_r3, callRet1);
        if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
            return temp_r3;
        }
        goto block_10;
    }
    callRet2 = gabi::call<s32>(0x020BFE2C, arg0);
    gabi::call<void>(0x020F95C0, temp_r3, callRet2);
    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
block_10:
        callRet3 = gabi::call<s32>(0x020BFE2C, arg0);
        gabi::call<void>(0x020F95C0, temp_r3, callRet3);
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x2B) {
                gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
loop_13:
                temp_r3_2 = gabi::call<s32>(0x020B7828, arg0, 9);
                if (temp_r3_2 != 0) {
                    gabi::call<void>(0x020F95C0, temp_r3, temp_r3_2);
                    callRet4 = gabi::call<s32>(0x020BDDFC, arg0);
                    gabi::call<void>(0x020F95C0, temp_r3_2, callRet4);
                    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x27) {
                            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x2B) {
                                gabi::store<s32>(gabi::ea(frame.get()->sp44), 0x1000E6DE); gabi::store<s32>(gabi::ea(frame.get()->sp48), 0x1000E6E0);
                                gabi::call<void>(0x020BB9E0, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp44), 2);
                                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
                                gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
                                return temp_r3;
                            }
                            goto block_18;
                        }
                        goto loop_13;
                    }
                    return temp_r3;
                }
                return 0;
            }
block_18:
            callRet5 = gabi::call<s32>(0x020C116C, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet5);
            return temp_r3;
        }
        return temp_r3;
    }
    return temp_r3;
}

VERIFY(0x020BFF38, func_020BFF38);

#include "paintsplash.h"

struct Frame_020BD538 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x10];
    u8 sp34[0xC];
    u8 sp40[0xC];
    u8 sp4C[0x14];
};

static s32 func_020BD538(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BD538, s32, arg0);
    gabi::Local<Frame_020BD538> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x14);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x020BD508, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        if (callRet0 == 0) {
            callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp4C), 0x1000E5A0);
            gabi::call<void>(0x020B7A20, arg0, callRet1, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp4C), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            return temp_r3;
        }
        gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x23) {
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp34));
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp40));
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp34));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp40)) == 0x2A) {
                callRet2 = gabi::call<s32>(0x020BCAC0, arg0);
                gabi::call<void>(0x020F95C0, temp_r3, callRet2);
                return temp_r3;
            }
            callRet3 = gabi::call<s32>(0x020B7BCC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet3);
            return temp_r3;
        }
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x2C) {
            callRet4 = gabi::call<s32>(0x020BDEBC, arg0, 0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet4);
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x2D) {
                gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E59C);
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                return temp_r3;
            }
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
            return temp_r3;
        }
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x2A) {
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            callRet5 = gabi::call<s32>(0x020BDEBC, arg0, 1);
            gabi::call<void>(0x020F95C0, temp_r3, callRet5);
        }
        goto block_13;
    }
block_13:
    return temp_r3;
}

VERIFY(0x020BD538, func_020BD538);

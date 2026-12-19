#include "paintsplash.h"

struct Frame_020BAB50 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x10];
    u8 sp34[0x14];
};

static s32 func_020BAB50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BAB50, s32, arg0);
    gabi::Local<Frame_020BAB50> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x23);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x65) {
            callRet0 = gabi::call<s32>(0x020FDB00, 0x65);
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), callRet0);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            return temp_r3;
        }
        gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet1 = gabi::call<s32>(0x020B7F10, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        if (callRet1 == 0 || gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x50) {
            gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp34));
            gabi::call<s32>(0x020FDB00, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp34), 0x1000E488);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
            return temp_r3;
        }
        callRet2 = gabi::call<s32>(0x020BAA70, arg0);
        gabi::call<void>(0x020F95C0, temp_r3, callRet2);
        callRet3 = gabi::call<s32>(0x020B7BCC, arg0);
        gabi::call<void>(0x020F95C0, temp_r3, callRet3);
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x26) {
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            callRet4 = gabi::call<s32>(0x020FDB00, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp24), callRet4);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
        }
        return temp_r3;
    }
    return temp_r3;
}

VERIFY(0x020BAB50, func_020BAB50);

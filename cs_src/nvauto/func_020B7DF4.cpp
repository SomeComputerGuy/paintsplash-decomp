#include "paintsplash.h"

struct Frame_020B7DF4 {
    u8 sp8[0xC];
    u8 sp14[0xC];
};

static void func_020B7DF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020B7DF4, void, arg0, arg1);
    gabi::Local<Frame_020B7DF4> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x72) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    }
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp14));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x24) {
        gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x020B7D0C, arg0, 0x24);
        gabi::call<void>(0x020F95C0, arg1, callRet0);
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp14));
    }
loop_5:
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 5 && gabi::load<s32>(gabi::ea(frame.get()->sp14)) == 0x24) {
        gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet1 = gabi::call<s32>(0x020B7BCC, arg0);
        gabi::call<void>(0x020F95C0, arg1, callRet1);
        callRet2 = gabi::call<s32>(0x020B7D0C, arg0, 0x24);
        gabi::call<void>(0x020F95C0, arg1, callRet2);
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp14));
        goto loop_5;
    }
    gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x020B7DF4, func_020B7DF4);

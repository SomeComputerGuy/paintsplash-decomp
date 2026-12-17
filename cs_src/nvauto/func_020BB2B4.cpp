#include "paintsplash.h"

struct Frame_020BB2B4 {
    u8 sp8[0x10];
};

static void func_020BB2B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020BB2B4, void, arg0, arg1);
    gabi::Local<Frame_020BB2B4> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

loop_1:
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x020B79D0, (s32)gabi::cpu->r[3], (s32)gabi::cpu->r[4], 0x1000E320);
    if (callRet0 != 0) {
block_3:
        callRet1 = gabi::call<s32>(0x020B7BCC, arg0);
        gabi::call<void>(0x020F95C0, arg1, callRet1);
        goto loop_1;
    }
    callRet2 = gabi::call<s32>(0x020B79D0, arg0, (s32)gabi::ea(frame.get()->sp8), 0x1000E338);
    if (callRet2 != 0) {
        goto block_3;
    }
}

VERIFY(0x020BB2B4, func_020BB2B4);

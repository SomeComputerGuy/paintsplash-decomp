#include "paintsplash.h"

struct Frame_0265D728 {
    u8 sp8[0xC];
    u8 sp14[0xC];
};

static void func_0265D728(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265D728, void, arg0, arg1);
    gabi::Local<Frame_0265D728> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x0265C270);
    gabi::call<void>(0x02609B34, gabi::load<s32>(0x100B5F78u) + 0x340, 1, 0);
    gabi::call<void>(0x02662258, gabi::load<s32>(arg0 + 0x14));
    gabi::call<void>(0x0265CAC4, arg0, 1);
    callRet0 = gabi::call<s32>(0x0222199C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B61FCu));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x02676304, (s32)gabi::ea(frame.get()->sp8), 7);
        gabi::call<void>(0x026764C4, arg1, callRet1, 0);
        gabi::call<void>(0x02676360, (s32)gabi::ea(frame.get()->sp8), 2);
        return;
    }
    callRet2 = gabi::call<s32>(0x02676304, (s32)gabi::ea(frame.get()->sp14), 4);
    gabi::call<void>(0x026764C4, arg1, callRet2, 0);
    gabi::call<void>(0x02676360, (s32)gabi::ea(frame.get()->sp14), 2);
}

VERIFY(0x0265D728, func_0265D728);

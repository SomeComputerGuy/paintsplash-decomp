#include "paintsplash.h"

struct Frame_020C116C {
    u8 sp8[0xC];
    u8 sp14[0x10];
};

static s32 func_020C116C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C116C, s32, arg0);
    gabi::Local<Frame_020C116C> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x3D) {
        return gabi::call<s32>(0x020BFC00, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x3F) {
        return gabi::call<s32>(0x020BFF38, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x40) {
        return gabi::call<s32>(0x020C027C, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x53) {
        return gabi::call<s32>(0x020C0464, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x28) {
        return gabi::call<s32>(0x020C1324, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x58) {
        return gabi::call<s32>(0x020C0600, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x59) {
        return gabi::call<s32>(0x020C0754, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x5B) {
        return gabi::call<s32>(0x020C08A8, arg0);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x5D) {
        return gabi::call<s32>(0x020C0DB8, arg0);
    }
    callRet0 = gabi::call<s32>(0x020BBF30, arg0);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp14), 0x1000E75C);
        gabi::call<void>(0x020B7A20, arg0, callRet1, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        return 0;
    }
    return gabi::call<s32>(0x020BFE2C, arg0);
}

VERIFY(0x020C116C, func_020C116C);

#include "paintsplash.h"

struct Frame_0231E0A8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_0231E0A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231E0A8, s32, arg0, arg1);
    gabi::Local<Frame_0231E0A8> frame;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0225BB58, arg1);
    callRet1 = gabi::call<s32>(0x0231DE44, arg0, callRet0);
    if (callRet1 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
        gabi::call<void>(0x0226DCAC, arg0 + 0xAC0, (s32)gabi::ea(frame.get()->sp8));
        return 1;
    }
    return 0;
}

VERIFY(0x0231E0A8, func_0231E0A8);

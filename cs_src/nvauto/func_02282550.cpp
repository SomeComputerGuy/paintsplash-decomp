#include "paintsplash.h"

struct Frame_02282550 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0xE];
    u8 sp18[0x4];
};

static s32 func_02282550(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02282550, s32, arg0, arg1);
    gabi::Local<Frame_02282550> frame;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02265368, arg1);
    if (callRet0 == 1 && !(gabi::load<u32>(gabi::call<s32>(0x0225B5D8, arg1) + 0x20) >> 4 & 1)) {
        return 0;
    }
    gabi::store<s8>(gabi::ea(frame.get()->sp8), (s8)0); gabi::store<s8>(gabi::ea(frame.get()->sp9), (s8)0); gabi::store<s8>(gabi::ea(frame.get()->spA), (s8)0);
    callRet1 = gabi::call<s32>(0x02281DBC, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), callRet1);
    return gabi::call<s32>(0x02281CA4, arg0, arg1, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02282550, func_02282550);

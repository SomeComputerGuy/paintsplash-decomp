#include "paintsplash.h"

struct Frame_021B42BC {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static s32 func_021B42BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B42BC, s32, arg0);
    gabi::Local<Frame_021B42BC> frame;
    s32 callRet0;

    gabi::call<void>(0x021AE944, arg0, (s32)gabi::ea(frame.get()->sp8), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) == 0) {
        return 0;
    }
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x021349C0, callRet0);
    return gabi::call<s32>(0x021C070C, (s32)gabi::cpu->r[3]);
}

VERIFY(0x021B42BC, func_021B42BC);

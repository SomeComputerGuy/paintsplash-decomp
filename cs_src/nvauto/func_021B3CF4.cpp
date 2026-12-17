#include "paintsplash.h"

struct Frame_021B3CF4 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_021B3CF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B3CF4, void, arg0, arg1);
    gabi::Local<Frame_021B3CF4> frame;
    s32 callRet0;

    gabi::call<void>(0x021AE944, arg0, (s32)gabi::ea(frame.get()->sp8), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x021349C0, callRet0);
        gabi::call<void>(0x021C04B4, (s32)gabi::cpu->r[3], arg1, 0, 0, 0, 0);
    }
}

VERIFY(0x021B3CF4, func_021B3CF4);

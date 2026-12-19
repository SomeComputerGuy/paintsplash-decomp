#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02553BD4 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_02553BD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02553BD4, void, arg0, arg1);
    gabi::Local<Frame_02553BD4> frame;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg0); gabi::store<s32>(gabi::ea(frame.get()->spC), arg1);
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 == 0) {
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 1);
        gabi::call<void>(0x022CB5E8, 0);
        return;
    }
    callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r31 = gabi::load<s32>(callRet2);
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, 1);
    gabi::call<void>(0x022CB5E8, temp_r31);
}

VERIFY(0x02553BD4, func_02553BD4);

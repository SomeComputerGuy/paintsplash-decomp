#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024FA380 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_024FA380(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024FA380, void, arg0, arg1, arg2);
    gabi::Local<Frame_024FA380> frame;
    s32 temp_r28;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x02414A40, arg0);
    temp_r28 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<void>(0x021AE9C0, temp_r28, (s32)gabi::ea(frame.get()->sp8), arg1, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x021349C0, (s32)gabi::cpu->r[3]);
    temp_r31 = gabi::call<s32>(0x021C0BE4, (s32)gabi::cpu->r[3]);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<void>(0x021AE9C0, temp_r28, (s32)gabi::ea(frame.get()->sp8), arg1, callRet1);
    gabi::store<s32>(temp_r31 + 0x1148, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(temp_r31 + 0x114C, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::call<void>(0x021434CC, temp_r31, arg2, 1, 0, 0);
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x024FA380, func_024FA380);

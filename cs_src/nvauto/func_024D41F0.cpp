#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024D41F0 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_024D41F0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024D41F0, void, arg0, arg1, arg2);
    gabi::Local<Frame_024D41F0> frame;
    s32 temp_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, callRet0);
    gabi::call<void>(0x021AE944, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r29 = gabi::call<s32>(0x021349C0, callRet1);
        callRet2 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x021C20A4, temp_r29, 0x1005C4D8, callRet2, arg2);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x024D41F0, func_024D41F0);

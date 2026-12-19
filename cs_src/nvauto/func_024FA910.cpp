#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024FA910 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static s32 func_024FA910(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024FA910, s32, arg0);
    gabi::Local<Frame_024FA910> frame;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x02414A40, arg0);
    callRet1 = gabi::call<s32>(0x021348B0, callRet0);
    temp_r31 = gabi::call<s32>(0x021B69F4, callRet1);
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r31 + 0x1138)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 0x113C)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r31 + 0x1138)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r31 + 0x1138 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
        callRet3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
        callRet4 = gabi::call<s32>(0x021348B0, callRet3);
        return gabi::load<s32>(callRet4 + 0x3404);
    }
    return -1;
}

VERIFY(0x024FA910, func_024FA910);

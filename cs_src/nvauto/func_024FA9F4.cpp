#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024FA9F4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static s32 func_024FA9F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024FA9F4, s32, arg0);
    gabi::Local<Frame_024FA9F4> frame;
    s32 temp_r31;
    s32 temp_r7;
    s32 temp_r8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, callRet0);
    temp_r31 = gabi::call<s32>(0x021B69F4, (s32)gabi::cpu->r[3]);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
    temp_r7 = gabi::load<s32>(temp_r31 + 0x1148); temp_r8 = gabi::load<s32>(temp_r31 + 0x114C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r7); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r8); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((temp_r7 | temp_r8) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r31 + 0x1148)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r31 + 0x1148 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
        callRet3 = gabi::call<s32>(0x021349C0, callRet2);
        return gabi::load<s32>(callRet3 + 0x2BD0);
    }
    return -1;
}

VERIFY(0x024FA9F4, func_024FA9F4);

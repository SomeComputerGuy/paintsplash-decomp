#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024897F4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_024897F4()
{
    PAINTSPLASH_FUNC(0x024897F4, s32);
    gabi::Local<Frame_024897F4> frame;
    u32 temp_r10;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r10 = gabi::load<u32>(callRet1 + 0x6C); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r10 + 0x10)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r10 + 0x14));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    callRet2 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    return gabi::load<s32>(callRet2 + 0x3404);
}

VERIFY(0x024897F4, func_024897F4);

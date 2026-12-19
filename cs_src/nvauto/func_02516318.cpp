#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02516318 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_02516318(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02516318, s32, arg0);
    gabi::Local<Frame_02516318> frame;
    s32 temp_r0;
    u32 temp_r5;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r5 = gabi::load<u32>(callRet0 + 0x6C);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r5)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r5 + 4));
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r0 = gabi::load<s32>(callRet2 + 0x14); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r0);
        gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        callRet3 = gabi::call<s32>(0x0225BB58, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0211E4A0, arg0, callRet3);
        callRet4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet4 + 0x14, 1);
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
        gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        callRet5 = gabi::call<s32>(0x0225BB58, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0211E4A0, arg0, callRet5);
        callRet6 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet6 + 0x14, 1);
    }
    return arg0;
}

VERIFY(0x02516318, func_02516318);

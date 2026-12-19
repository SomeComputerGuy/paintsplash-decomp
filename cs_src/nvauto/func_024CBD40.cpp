#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024CBD40 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_024CBD40(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024CBD40, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_024CBD40> frame;
    s32 temp_r29;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02414A40, arg0);
    temp_r29 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
    callRet0 = gabi::call<s32>(0x0211E564, arg3);
    gabi::call<void>(0x021B5D44, temp_r29, (s32)gabi::ea(frame.get()->sp8), arg2, callRet0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024CBD40, func_024CBD40);

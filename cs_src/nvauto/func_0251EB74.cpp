#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0251EB74 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251EB74(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0251EB74, void, arg0, arg1);
    gabi::Local<Frame_0251EB74> frame;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet1 = gabi::call<s32>(0x022673C8, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0211E278, arg0, callRet1);
}

VERIFY(0x0251EB74, func_0251EB74);

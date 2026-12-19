#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0255D5A8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0255D5A8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0255D5A8, void, arg0, arg1, arg2);
    gabi::Local<Frame_0255D5A8> frame;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
    gabi::call<void>(0x022DB4C0, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), arg2);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0255D5A8, func_0255D5A8);

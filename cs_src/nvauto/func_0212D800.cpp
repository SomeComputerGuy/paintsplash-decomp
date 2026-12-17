#include "paintsplash.h"

struct Frame_0212D800 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0212D800(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212D800, void, arg0, arg1, arg2);
    gabi::Local<Frame_0212D800> frame;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    callRet0 = gabi::call<s32>(0x022613F0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0212D58C, arg0, (s32)gabi::ea(frame.get()->sp8), callRet0, arg2);
}

VERIFY(0x0212D800, func_0212D800);

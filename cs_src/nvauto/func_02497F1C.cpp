#include "paintsplash.h"
#include "Class_02497F1C.h"
#include "g_globals.h"

struct Frame_02497F1C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02497F1C(Class_02497F1C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02497F1C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02497F1C> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x0212C538, gabi::load<s32>(g_100B5F40.get() + 0x7C), 0, (s32)gabi::ea(frame.get()->sp8), callRet0, arg2, arg3);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02497F1C, func_02497F1C);

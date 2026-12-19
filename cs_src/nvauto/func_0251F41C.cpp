#include "paintsplash.h"
#include "Class_0251F41C.h"
#include "g_globals.h"

struct Frame_0251F41C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251F41C(Class_0251F41C* arg0)
{
    PAINTSPLASH_FUNC(0x0251F41C, void, arg0);
    gabi::Local<Frame_0251F41C> frame;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0226129C, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(temp_r3 + 0x14, callRet0 ^ 1);
}

VERIFY(0x0251F41C, func_0251F41C);

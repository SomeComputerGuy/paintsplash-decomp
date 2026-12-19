#include "paintsplash.h"
#include "Class_024B2670.h"
#include "g_globals.h"

struct Frame_024B2670 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_024B2670(Class_024B2670* arg0)
{
    PAINTSPLASH_FUNC(0x024B2670, void, arg0);
    gabi::Local<Frame_024B2670> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call<void>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    gabi::call<void>(0x02158060, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024B2670, func_024B2670);

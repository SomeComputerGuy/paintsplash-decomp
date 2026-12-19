#include "paintsplash.h"
#include "Class_02567F34.h"
#include "g_globals.h"

struct Frame_02567F34 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02567F34(Class_02567F34* arg0)
{
    PAINTSPLASH_FUNC(0x02567F34, void, arg0);
    gabi::Local<Frame_02567F34> frame;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x022ED864, (s32)g_100B5F00.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02567F34, func_02567F34);

#include "paintsplash.h"
#include "Class_02458DF0.h"
#include "g_globals.h"

struct Frame_02458DF0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02458DF0(Class_02458DF0* arg0)
{
    PAINTSPLASH_FUNC(0x02458DF0, void, arg0);
    gabi::Local<Frame_02458DF0> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get());
    gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02458DF0, func_02458DF0);

#include "paintsplash.h"
#include "Class_025A386C.h"
#include "g_globals.h"

struct Frame_025A386C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_025A386C(Class_025A386C* arg0)
{
    PAINTSPLASH_FUNC(0x025A386C, void, arg0);
    gabi::Local<Frame_025A386C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get());
    gabi::call<void>(0x025C5F28, (s32)g_100B5F2C.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x025A386C, func_025A386C);

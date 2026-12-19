#include "paintsplash.h"
#include "Class_0251DA9C.h"
#include "g_globals.h"

struct Frame_0251DA9C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251DA9C(Class_0251DA9C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251DA9C, void, arg0, arg1, farg0);
    gabi::Local<Frame_0251DA9C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x02513488, (s32)gabi::ea(frame.get()->sp8), arg1, 0, 0, g_1006C3BC.get(), farg0);
}

VERIFY(0x0251DA9C, func_0251DA9C);

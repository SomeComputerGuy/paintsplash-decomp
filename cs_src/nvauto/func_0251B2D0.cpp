#include "paintsplash.h"
#include "Class_0251B2D0.h"

struct Frame_0251B2D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251B2D0(Class_0251B2D0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251B2D0, void, arg0, arg1, arg2);
    gabi::Local<Frame_0251B2D0> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x02510610, (s32)gabi::ea(frame.get()->sp8), arg1, arg2);
}

VERIFY(0x0251B2D0, func_0251B2D0);

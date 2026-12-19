#include "paintsplash.h"
#include "Class_024EB868.h"

struct Frame_024EB868 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_024EB868(Class_024EB868* arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6)
{
    PAINTSPLASH_FUNC(0x024EB868, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2, farg3, farg4, farg5, farg6);
    gabi::Local<Frame_024EB868> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x024EAD34, (s32)gabi::ea(frame.get()->sp8), arg1, arg2, arg3, 1, farg0, farg1, farg2, farg3, farg4, farg5, farg6);
}

VERIFY(0x024EB868, func_024EB868);

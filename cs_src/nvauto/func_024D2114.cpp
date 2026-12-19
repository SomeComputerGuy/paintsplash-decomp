#include "paintsplash.h"
#include "Class_024D2114.h"

struct Frame_024D2114 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_024D2114(Class_024D2114* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6)
{
    PAINTSPLASH_FUNC(0x024D2114, void, arg0, arg1, arg2, farg0, farg1, farg2, farg3, farg4, farg5, farg6);
    gabi::Local<Frame_024D2114> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x024D1640, (s32)gabi::ea(frame.get()->sp8), arg1, arg2, 1, farg0, farg1, farg2, farg3, farg4, farg5, farg6);
}

VERIFY(0x024D2114, func_024D2114);

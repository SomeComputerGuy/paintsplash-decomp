#include "paintsplash.h"
#include "Class_024E8A44.h"
#include "g_globals.h"

struct Frame_024E8A44 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_024E8A44(Class_024E8A44* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024E8A44, void, arg0, arg1, arg2, arg3, arg4, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_024E8A44> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)(arg2 ^ 0x80000000u)); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0x43300000); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call<void>(0x024E8454, (s32)gabi::ea(frame.get()->sp8), arg1, arg3, 0, arg4, farg0, farg1, farg2, farg3, (f32)(f64)arg2, g_10061084.get());
}

VERIFY(0x024E8A44, func_024E8A44);

#include "paintsplash.h"
#include "Class_024CEF20.h"
#include "g_globals.h"

struct Frame_024CEF20 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_024CEF20(Class_024CEF20* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024CEF20, void, arg0, arg1, arg2, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_024CEF20> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp18), 0x43300000); gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)(arg1 ^ 0x80000000u)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call<void>(0x024CE91C, (s32)gabi::ea(frame.get()->sp8), arg2, 0, 0, farg0, farg1, farg2, farg3, (f32)(f64)arg1, g_1005C45C.get());
}

VERIFY(0x024CEF20, func_024CEF20);

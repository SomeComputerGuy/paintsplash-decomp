#include "paintsplash.h"
#include "Class_022AB5B0.h"
#include "g_globals.h"

struct Frame_022AB5B0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_022AB5B0(Class_022AB5B0* arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x022AB5B0, void, arg0, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_022AB5B0> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x022A4F30, (s32)g_100B5F24.get(), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x022A50FC, (s32)g_100B5F24.get());
    gabi::call<void>(0x02295058, (s32)gabi::cpu->r[3], farg0, farg1, farg2, farg3);
}

VERIFY(0x022AB5B0, func_022AB5B0);

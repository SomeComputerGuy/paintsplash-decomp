#include "paintsplash.h"
#include "Class_0230C0B4.h"
#include "g_globals.h"

struct Frame_0230C0B4 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0230C0B4(Class_0230C0B4* arg0)
{
    PAINTSPLASH_FUNC(0x0230C0B4, void, arg0);
    gabi::Local<Frame_0230C0B4> frame;

    gabi::call<void>(0x0230C074, gabi::ea(arg0));
    if (((s32)arg0->field_0x78.get() | (s32)arg0->field_0x7C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x78) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x7C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x78.get());
        gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(arg0) + 0x78, 0); gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0);
    }
}

VERIFY(0x0230C0B4, func_0230C0B4);

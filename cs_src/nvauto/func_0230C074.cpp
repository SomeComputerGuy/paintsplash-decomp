#include "paintsplash.h"
#include "Class_0230C0B4.h"
#include "g_globals.h"

struct Frame_0230C074 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_0230C074(Class_0230C0B4* arg0)
{
    PAINTSPLASH_FUNC(0x0230C074, void, arg0);
    gabi::Local<Frame_0230C074> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x84.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x80.get());
    gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
}

VERIFY(0x0230C074, func_0230C074);

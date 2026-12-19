#include "paintsplash.h"
#include "Class_10036FB4.h"
#include "g_globals.h"

struct Frame_023140F8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_023140F8(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x023140F8, void, arg0);
    gabi::Local<Frame_023140F8> frame;

    gabi::call<void>(0x0231407C, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0xFE8.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0xFEC.get());
    gabi::call<void>(0x0211CCE0, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0xFE8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xFEC.get());
    gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10));
}

VERIFY(0x023140F8, func_023140F8);

#include "paintsplash.h"
#include "Class_0215028C.h"
#include "g_globals.h"

struct Frame_0215028C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_0215028C(Class_0215028C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0215028C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0215028C> frame;

    gabi::call<void>(0x02145A90, gabi::ea(arg0), arg1);
    gabi::call<void>(0x02165924, (s32)g_100B5F50.get(), (s32)gabi::ea(frame.get()->sp8), arg1, arg2, arg3);
    gabi::store<s32>(gabi::ea(arg0) + 0x2F0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(gabi::ea(arg0) + 0x2F4, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(gabi::ea(arg0) + 0x1F8, (s32)arg0->field_0x2F0.get());
    gabi::store<s8>(gabi::ea(arg0) + 2, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1FC, (s32)arg0->field_0x2F4.get());
}

VERIFY(0x0215028C, func_0215028C);

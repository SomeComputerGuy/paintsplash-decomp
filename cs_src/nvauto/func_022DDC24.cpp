#include "paintsplash.h"
#include "Class_022DDC60.h"
#include "g_globals.h"

struct Frame_022DDC24 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_022DDC24(Class_022DDC60* arg0)
{
    PAINTSPLASH_FUNC(0x022DDC24, void, arg0);
    gabi::Local<Frame_022DDC24> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x97C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x978.get());
    gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022DDC24, func_022DDC24);

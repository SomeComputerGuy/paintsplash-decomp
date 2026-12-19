#include "paintsplash.h"
#include "Class_021213F8.h"
#include "g_globals.h"

struct Frame_021213F8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021213F8(Class_021213F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021213F8, void, arg0, arg1);
    gabi::Local<Frame_021213F8> frame;

    gabi::call<void>(0x02138B58, gabi::ea(arg0) + 0x28);
    if ((s32)gabi::load<u8>(arg0->field_0x18.get() + 0x131D) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x1160.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x1164.get());
        gabi::call<void>(0x0217C26C, gabi::load<s32>(g_100B5F44.get() + 0x34), (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x021213F8, func_021213F8);

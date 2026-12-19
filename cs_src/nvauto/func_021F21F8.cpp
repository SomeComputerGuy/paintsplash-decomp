#include "paintsplash.h"
#include "Class_021F21F8.h"
#include "g_globals.h"

struct Frame_021F21F8 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_021F21F8(Class_021F21F8* arg0)
{
    PAINTSPLASH_FUNC(0x021F21F8, void, arg0);
    gabi::Local<Frame_021F21F8> frame;
    u32 temp_r31;
    u32 temp_r11;

    temp_r31 = arg0->field_0x0.get();
    temp_r11 = gabi::load<u32>(temp_r31);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r11 + 0x40)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r11 + 0x44));
    gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0241406C, (s32)gabi::load<u32>(temp_r31));
}

VERIFY(0x021F21F8, func_021F21F8);

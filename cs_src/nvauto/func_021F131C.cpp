#include "paintsplash.h"

struct Frame_021F131C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_021F131C()
{
    PAINTSPLASH_FUNC(0x021F131C, void);
    gabi::Local<Frame_021F131C> frame;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r11 = gabi::load<u32>(0x100B40F8u);
    if (gabi::load<s32>(temp_r11 + 0xE8) != 0) {
        gabi::store<s32>(temp_r11 + 0xE8, 0);
        temp_r11_2 = gabi::load<u32>(0x100B40F8u);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r11_2 + 0xF0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r11_2 + 0xF4));
        gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x021F131C, func_021F131C);

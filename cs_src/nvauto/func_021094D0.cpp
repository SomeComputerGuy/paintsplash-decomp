#include "paintsplash.h"

struct Frame_021094D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021094D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021094D0, void, arg0);
    gabi::Local<Frame_021094D0> frame;
    u32 temp_ret;
    s32 temp_r30;
    u32 temp_r11;
    f64 temp_retF1;

    temp_r30 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_r11 = (u32)(temp_r30 + gabi::load<s32>(temp_ret) * 4);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(temp_r11)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(temp_r11 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(temp_r11 + 0xC)); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(temp_r11 + 0x24));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp8), temp_retF1);
}

VERIFY(0x021094D0, func_021094D0);

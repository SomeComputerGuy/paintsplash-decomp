#include "paintsplash.h"

static void func_022FF31C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022FF31C, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;
    u32 temp_r28;

    if (gabi::load<u32>(arg0 + 4) != 0u && gabi::call<s32>(0x022FE630) != 0 && gabi::call<s32>(0x02417110, gabi::load<s32>(0x100B5F6Cu)) == 0 && gabi::call<s32>(0x022E18A4, 0) == 0 && gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x4C) == 0) {
        gabi::store<s8>(arg0 + 0x8920, (s8)0); gabi::store<s8>(arg0 + 0x8934, (s8)0); gabi::store<s32>(arg0 + 0x8918, 0); temp_r28 = (u32)(arg0 + 0x8918); gabi::store<s32>(arg0 + 0x80, 0);
        gabi::store<s32>(temp_r28 + 4, 0);
        gabi::call<void>(0x0230C280, (s32)gabi::load<u32>(arg0 + 4), 0);
        gabi::store<s8>(gabi::load<u32>(arg0 + 4) + 0x95, (s8)arg1);
        gabi::call<void>(0x0230C350, (s32)gabi::load<u32>(arg0 + 4), 1);
        temp_f0 = gabi::load<f32>(0x100354D4u); temp_f13 = gabi::load<f32>(0x100354DCu);
        gabi::store<s8>(gabi::load<u32>(arg0 + 4) + 0x94, (s8)1);
        gabi::store<f32>(temp_r28 + 0x44, temp_f13); gabi::store<s32>(temp_r28 + 0x24, 1); gabi::store<f32>(temp_r28 + 0x20, temp_f0); gabi::store<s32>(temp_r28 + 0x28, 2); gabi::store<f32>(temp_r28 + 0x48, temp_f13); gabi::store<s8>(temp_r28 + 0x6C, (s8)0); gabi::store<s32>(temp_r28 + 0x4C, 1);
        gabi::store<f32>(arg0 + 0x2C, temp_f0);
        gabi::store<f32>(temp_r28 + 0x90C, temp_f0); gabi::store<s8>(temp_r28 + 0x905, (s8)0); gabi::store<s8>(temp_r28 + 0x904, (s8)0); gabi::store<f32>(temp_r28 + 0x908, temp_f0); gabi::store<s8>(temp_r28 + 0x910, (s8)0);
        gabi::store<s8>(arg0 + 0x21, (s8)0); gabi::store<s8>(arg0 + 0x22, (s8)0);
        gabi::call<void>(0x025E4FF4, gabi::load<s32>(0x100B5F7Cu));
    }
}

VERIFY(0x022FF31C, func_022FF31C);

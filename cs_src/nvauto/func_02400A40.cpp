#include "paintsplash.h"
#include "Class_02400A40.h"

static void func_02400A40(Class_02400A40* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x02400A40, void, arg0, arg1, arg2, farg0, farg1, farg2, farg3);
    s32 temp_r8;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r12 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x474.get() * 0xC);
    temp_r12_2 = temp_r12 + 0x48;
    if (gabi::load<u32>(temp_r12 + 0x4C) != gabi::load<u32>(temp_r12 + 0x50)) {
        temp_r8 = gabi::load<s32>(temp_r12_2 + 8);
        gabi::store<s32>(temp_r12_2 + 8, temp_r8 + 1);
        temp_r11 = (u32)(gabi::load<s32>(temp_r12 + 0x48) + (temp_r8 << 5));
        gabi::store<f32>(temp_r11, gabi::load<f32>(arg1));
        gabi::store<f32>(temp_r11 + 4, gabi::load<f32>(arg1 + 4));
        gabi::store<f32>(temp_r11 + 8, gabi::load<f32>(arg1 + 8));
        gabi::store<f32>(temp_r11 + 0xC, farg1);
        gabi::store<f32>(temp_r11 + 0x10, (f32)(f64)arg2);
        gabi::store<f32>(temp_r11 + 0x14, farg3);
        gabi::store<f32>(temp_r11 + 0x18, farg0);
        gabi::store<f32>(temp_r11 + 0x1C, farg2);
    }
}

VERIFY(0x02400A40, func_02400A40);

#include "paintsplash.h"
#include "Class_0237F8E8.h"
#include "g_globals.h"

static void func_0237F8E8(Class_0237F8E8* arg0)
{
    PAINTSPLASH_FUNC(0x0237F8E8, void, arg0);
    f32 temp_f0;
    s32 temp_r11;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02413DAC, 0x2C);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0237F52C, temp_r3, gabi::ea(arg0));
        temp_f0 = g_1003C2E4.get();
        gabi::store<s32>(temp_r3 + 0x1C, 0x1003C178);
        gabi::store<f32>(temp_r3 + 0x24, temp_f0);
        gabi::store<s32>(temp_r3 + 0x14, 0x1003C280);
        gabi::store<f32>(temp_r3 + 0x28, temp_f0);
        gabi::store<f32>(temp_r3 + 0x20, temp_f0);
    }
    temp_r11 = (s32)arg0->field_0x10.get();
    gabi::store<s32>(temp_r3 + temp_r11, 0);
    gabi::store<s32>(temp_r3 + temp_r11 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x4.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 8, temp_r3);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r3);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0xC.get() + (s32)arg0->field_0x10.get() + 4, temp_r3);
    gabi::store<s32>(temp_r3 + (s32)arg0->field_0x10.get(), gabi::load<s32>(arg0->field_0x4.get()));
    arg0->field_0xC = (s32)(temp_r3);
}

VERIFY(0x0237F8E8, func_0237F8E8);

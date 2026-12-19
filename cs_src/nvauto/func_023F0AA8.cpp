#include "paintsplash.h"
#include "Class_023F0AA8.h"

static void func_023F0AA8(Class_023F0AA8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023F0AA8, void, arg0, arg1, arg2);
    s32 temp_r11;
    s32 temp_r8;
    u32 temp_r9;
    u32 temp_r11_2;
    u32 temp_r12;

    temp_r9 = arg0->field_0x18.get();
    if (temp_r9 < arg0->field_0x4.get()) {
        temp_r8 = (s32)(temp_r9 * 0x18);
        temp_r11 = (s32)arg0->field_0x0.get();
        temp_r11_2 = (u32)(temp_r11 + temp_r8);
        gabi::store<s32>(temp_r11 + temp_r8, gabi::load<s32>(arg1));
        gabi::store<s32>(temp_r11_2 + 4, gabi::load<s32>(arg1 + 4));
        gabi::store<s32>(temp_r11_2 + 8, gabi::load<s32>(arg1 + 8));
        temp_r12 = (s32)arg0->field_0x0.get() + arg0->field_0x18.get() * 0x18;
        gabi::store<s32>(temp_r12 + 0xC, gabi::load<s32>(arg2));
        gabi::store<s32>(temp_r12 + 0x10, gabi::load<s32>(arg2 + 4));
        gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>(arg2 + 8));
        arg0->field_0x18 = arg0->field_0x18.get() + 1;
    }
}

VERIFY(0x023F0AA8, func_023F0AA8);

#include "paintsplash.h"
#include "Class_026B9050.h"

static void func_026B9050(Class_026B9050* arg0)
{
    PAINTSPLASH_FUNC(0x026B9050, void, arg0);
    s32 temp_r11;
    s32 temp_r11_2;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r6;
    u32 temp_r0;
    u32 temp_r12;

    temp_r6 = (s32)arg0->field_0x0.get(); temp_r29 = gabi::ea(arg0) + 0x20;
    temp_r11 = temp_r6 * 4; temp_r31 = gabi::ea(arg0) + 0x14;
    temp_r12 = gabi::load<u32>(temp_r29 + temp_r11); temp_r0 = gabi::load<u32>(temp_r31 + temp_r11);
    if (temp_r12 != temp_r0) {
        gabi::call<void>(0xC00043D0, (s32)(gabi::load<s32>(gabi::ea(arg0) + temp_r11 + 0x2C) + temp_r12), (s32)(temp_r0 - temp_r12), (s32)gabi::cpu->r[5], temp_r6);
        temp_r11_2 = (s32)arg0->field_0x0.get() * 4;
        gabi::store<s32>(temp_r29 + temp_r11_2, gabi::load<s32>(temp_r31 + temp_r11_2));
    }
}

VERIFY(0x026B9050, func_026B9050);

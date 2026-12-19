#include "paintsplash.h"
#include "Class_02416920.h"

static void func_02416FD4(Class_02416920* arg0)
{
    PAINTSPLASH_FUNC(0x02416FD4, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r10;
    s32 var_r11;
    s32 var_r12;

    if ((s32)arg0->field_0x10.get() == 0) {
        gabi::call<s32>(0x02416D24, gabi::ea(arg0));
        temp_r3 = gabi::call<s32>(0x02413DAC, 0x20);
        var_r10 = temp_r3;
        if (temp_r3 != 0) {
            var_r10 = gabi::call<s32>(0x02417B2C, temp_r3);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x14, var_r10);
        var_r11 = gabi::call<s32>(0x02413DAC, 0x100);
        if (var_r11 != 0) {
            var_r11 = gabi::call<s32>(0x024233CC, var_r11);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x18, var_r11);
        var_r12 = gabi::call<s32>(0x02413DAC, 0x28);
        if (var_r12 != 0) {
            var_r12 = gabi::call<s32>(0x0241871C, var_r12);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x1C, var_r12);
        temp_r3_2 = gabi::call<s32>(0x02413DAC, 0x238);
        var_r0 = temp_r3_2;
        if (temp_r3_2 != 0) {
            var_r0 = gabi::call<s32>(0x02415828, temp_r3_2);
        }
        arg0->mChild0x20 = (s32)(var_r0);
        gabi::call<s32>(0x02417C78, (s32)arg0->field_0x14.get(), 0);
    }
}

VERIFY(0x02416FD4, func_02416FD4);

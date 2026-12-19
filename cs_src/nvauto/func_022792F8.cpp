#include "paintsplash.h"
#include "Class_0227ADE4.h"

static void func_022792F8(Class_0227ADE4* arg0)
{
    PAINTSPLASH_FUNC(0x022792F8, void, arg0);
    s32 temp_r10;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r12;
    s32 var_r6;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r6;

    temp_r8 = gabi::ea(arg0) + 0x204;
    temp_r7 = gabi::ea(arg0) + 0x258;
    var_ctr = 7;
    var_r6 = 0;
    do {
        temp_r11 = (u32)(temp_r8 + var_r6);
        gabi::store<s32>(temp_r7 + var_r6, gabi::load<s32>(temp_r8 + var_r6));
        temp_r12 = (u32)(temp_r7 + var_r6);
        gabi::store<s32>(temp_r12 + 4, gabi::load<s32>(temp_r11 + 4));
        var_r6 += 0xC;
        gabi::store<s32>(temp_r12 + 8, gabi::load<s32>(temp_r11 + 8));
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r10 = gabi::ea(arg0) + 0x2C4;
    temp_r9 = gabi::ea(arg0) + 0x2DC;
    var_ctr_2 = 2;
    var_r12 = 0;
    do {
        temp_r11_2 = (u32)(temp_r10 + var_r12);
        gabi::store<s32>(temp_r9 + var_r12, gabi::load<s32>(temp_r10 + var_r12));
        temp_r6 = (u32)(temp_r9 + var_r12);
        gabi::store<s32>(temp_r6 + 4, gabi::load<s32>(temp_r11_2 + 4));
        var_r12 += 0xC;
        gabi::store<s32>(temp_r6 + 8, gabi::load<s32>(temp_r11_2 + 8));
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x30C, (s32)arg0->field_0x300.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x310, (s32)arg0->field_0x304.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x314, (s32)arg0->field_0x308.get());
}

VERIFY(0x022792F8, func_022792F8);

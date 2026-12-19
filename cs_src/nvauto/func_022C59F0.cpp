#include "paintsplash.h"
#include "Class_022C59F0.h"

static void func_022C59F0(Class_022C59F0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022C59F0, void, arg0, arg1, arg2);
    u32 temp_r10;
    s32 temp_r0_2;
    s32 temp_r11;
    s32 var_r3;
    s32 var_r4;
    u32 var_r11;
    u32 var_r8;
    u8 temp_r0;
    u8 temp_r12;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3;

    temp_r10 = arg0->field_0x9A4.get();
    if (temp_r10 != 0u) {
        var_r11 = (u32)(arg1 - 1); var_r8 = (u32)(gabi::load<s32>(temp_r10) - 1);
loop_2:
        var_r8 += 1;
        temp_r12 = gabi::load<u8>(var_r8);
        var_r11 += 1;
        temp_r0 = gabi::load<u8>(var_r11);
        if (temp_r12 == temp_r0) {
            if (temp_r12 != 0) {
                goto loop_2;
            }
        }
        if (temp_r12 - temp_r0 != 0) {
            goto block_5;
        }
    } else {
block_5:
        var_r3 = gabi::call<s32>(0x0220330C, arg1);
        if (var_r3 == 0) {
            var_r3 = gabi::call<s32>(0x0220330C, 0x10031244);
        }
        gabi::call<void>(0x022C39D8, gabi::ea(arg0), var_r3);
    }
    temp_r3 = (u32)gabi::call<s32>(0x02271B34, gabi::ea(arg0) + 0x67C);
    temp_r0_2 = gabi::load<s32>(temp_r3 + 0x14); var_r4 = 0;
    if (temp_r0_2 != 0) {
        gabi::call<void>(0x0226F4AC, gabi::ea(arg0) + 0x67C, temp_r0_2, 0, 0);
        temp_r3_2 = arg0->field_0x9AC.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x14), temp_r3_2, gabi::ea(arg0));
        gabi::call<void>(0x02268484, gabi::ea(arg0), arg1, arg2);
        return;
    }
    temp_r11 = gabi::load<s32>(temp_r3 + 0x10);
    if (temp_r11 != 0 && temp_r11 & 1) {
        var_r4 = 0x1003124C;
    }
    gabi::call<void>(0x0226F4AC, gabi::ea(arg0) + 0x67C, var_r4, 0, 0);
    temp_r3_3 = arg0->field_0x9AC.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x14), temp_r3_3, gabi::ea(arg0));
    gabi::call<void>(0x02268484, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x022C59F0, func_022C59F0);

#include "paintsplash.h"
#include "Class_02321934.h"

static void func_02321934(Class_02321934* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02321934, void, arg0, arg1, arg2);
    u32 temp_r12;
    u32 var_r11;
    u32 var_r12;
    u8 temp_r8;
    u8 temp_r9;

    temp_r12 = arg0->field_0x978.get();
    if (temp_r12 != 0u) {
        var_r12 = (u32)(arg1 - 1);
        var_r11 = (u32)(gabi::load<s32>(temp_r12) - 1);
loop_2:
        var_r11 += 1;
        temp_r8 = gabi::load<u8>(var_r11);
        var_r12 += 1;
        temp_r9 = gabi::load<u8>(var_r12);
        if (temp_r8 == temp_r9) {
            if (temp_r8 != 0) {
                goto loop_2;
            }
        }
        if (temp_r8 - temp_r9 != 0) {
            goto block_5;
        }
    } else {
block_5:
        gabi::call<s32>(0x0231B5FC, gabi::ea(arg0), gabi::call<s32>(0x021EEC98, arg1));
    }
    gabi::call<s32>(0x0226F4AC, gabi::ea(arg0) + 0x67C, 0x100378B0, 1, 0);
    gabi::call<s32>(0x02268484, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x02321934, func_02321934);

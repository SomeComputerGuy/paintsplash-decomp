#include "paintsplash.h"
#include "Class_022E98DC.h"

static void func_022E98DC(Class_022E98DC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022E98DC, void, arg0, arg1, arg2);
    u32 temp_r12;
    u32 var_r6;
    u32 var_r7;
    u8 temp_r8;
    u8 temp_r9;

    temp_r12 = arg0->field_0x978.get();
    if (temp_r12 != 0u) {
        var_r7 = (u32)(arg1 - 1);
        var_r6 = (u32)(gabi::load<s32>(temp_r12) - 1);
loop_2:
        var_r6 += 1;
        temp_r8 = gabi::load<u8>(var_r6);
        var_r7 += 1;
        temp_r9 = gabi::load<u8>(var_r7);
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
        gabi::call<s32>(0x022E859C, gabi::ea(arg0), gabi::call<s32>(0x021EED14, arg1));
    }
    gabi::call<s32>(0x0226F4AC, gabi::ea(arg0) + 0x67C, gabi::load<s32>(arg0->field_0x978.get() + 0xC), 0, (s32)gabi::load<u8>(arg0->field_0x978.get() + 0x11));
    gabi::call<s32>(0x022E9834, gabi::ea(arg0));
    gabi::call<s32>(0x02268484, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x022E98DC, func_022E98DC);

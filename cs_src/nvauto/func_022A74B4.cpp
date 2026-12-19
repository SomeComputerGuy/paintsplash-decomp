#include "paintsplash.h"
#include "Class_022A74B4.h"

static s32 func_022A74B4(Class_022A74B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A74B4, s32, arg0, arg1);
    s32 temp_r0;
    s32 var_r3;
    u32 var_r11;
    u32 var_r12;
    u8 temp_r0_2;
    u8 temp_r9;

    temp_r0 = (s32)arg0->field_0x0.get();
    var_r3 = 0;
    if (temp_r0 != 0) {
        var_r12 = (u32)(arg1 - 1);
        var_r11 = (u32)(gabi::call<s32>(0x0225BB58, temp_r0) - 1);
loop_2:
        var_r11 += 1;
        temp_r9 = gabi::load<u8>(var_r11);
        var_r12 += 1;
        temp_r0_2 = gabi::load<u8>(var_r12);
        if (temp_r9 == temp_r0_2) {
            if (temp_r9 != 0) {
                goto loop_2;
            }
        }
        var_r3 = temp_r0_2 == temp_r9;
    }
    return var_r3;
}

VERIFY(0x022A74B4, func_022A74B4);

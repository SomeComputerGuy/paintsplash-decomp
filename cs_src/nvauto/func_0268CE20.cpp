#include "paintsplash.h"
#include "Class_0267E1F0.h"

static void func_0268CE20(Class_0267E1F0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0268CE20, void, arg0, arg1, arg2, arg3);
    s32 var_r9;
    s8 var_r10;
    u8 temp_r11;

    var_r10 = (s8)0;
    var_r9 = 0;
    if (arg2 >= 0) {
loop_1:
        temp_r11 = gabi::load<u8>(arg1 + var_r9);
        if ((s8)temp_r11 < var_r10 || (s8)temp_r11 > 0x40) {
            arg0->field_0x124BC = 5;
            return;
        }
        var_r9 += 1;
        var_r10 = (s8)temp_r11;
        if (var_r9 > arg2) {
            goto block_5;
        }
        goto loop_1;
    }
block_5:
    if (arg3 >= arg2) {
        arg0->field_0x124BC = 4;
    }
}

VERIFY(0x0268CE20, func_0268CE20);

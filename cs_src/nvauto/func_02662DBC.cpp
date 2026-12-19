#include "paintsplash.h"
#include "Class_02662DBC.h"

static void func_02662DBC(Class_02662DBC* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02662DBC, void, arg0, arg1, arg2, arg3);
    u32 var_r10;
    u32 var_r9;
    u8 temp_r0;
    u8 temp_r11;

    if (arg3 == 0) {
        var_r10 = (u32)(arg1 - 1);
        var_r9 = (u32)(gabi::call<s32>(0x026615F4, (s32)arg0->field_0x0.get(), 0) - 1);
loop_2:
        var_r9 += 1;
        temp_r11 = gabi::load<u8>(var_r9);
        var_r10 += 1;
        temp_r0 = gabi::load<u8>(var_r10);
        if (temp_r11 == temp_r0) {
            if (temp_r11 != 0) {
                goto loop_2;
            }
        }
        if (temp_r11 - temp_r0 != 0) {
            goto block_5;
        }
    } else {
block_5:
        gabi::call<s32>(0x02661578, (s32)arg0->field_0x0.get(), arg1, arg2);
    }
}

VERIFY(0x02662DBC, func_02662DBC);

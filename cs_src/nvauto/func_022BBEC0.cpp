#include "paintsplash.h"
#include "Class_022BBF48.h"

static void func_022BBEC0(Class_022BBF48* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BBEC0, void, arg0, arg1);
    u32 var_r11;
    u32 var_r8;
    u8 temp_r10;
    u8 temp_r9;

    if (arg1 != 0) {
        var_r11 = (u32)(gabi::ea(arg0) + 0x7954);
        var_r8 = (u32)(gabi::load<s32>(gabi::call<s32>(0x022076F0, arg1) + 8) - 1);
loop_2:
        var_r11 += 1;
        temp_r9 = gabi::load<u8>(var_r11);
        var_r8 += 1;
        temp_r10 = gabi::load<u8>(var_r8);
        if (temp_r9 == temp_r10) {
            if (temp_r9 != 0) {
                goto loop_2;
            }
        }
        if (temp_r9 - temp_r10 != 0) {
            goto block_5;
        }
    } else {
block_5:
        if ((s32)arg0->field_0x7849.get() != 0) {
            gabi::call<s32>(0x022BBA94, gabi::ea(arg0), 3, 0);
        }
        arg0->field_0x7955 = (s8)((s8)0);
    }
}

VERIFY(0x022BBEC0, func_022BBEC0);

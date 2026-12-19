#include "paintsplash.h"
#include "Class_022BBF48.h"

static void func_022BDAD4(Class_022BBF48* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BDAD4, void, arg0, arg1);
    u32 var_r11;
    u32 var_r8;
    u8 temp_r10;
    u8 temp_r9;

    if (arg1 != 0) {
        var_r11 = (u32)(gabi::ea(arg0) + 0x784F);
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
        gabi::call<s32>(0x022BA4E8, (s32)arg0->field_0x784C.get());
        gabi::call<s32>(0x022BA7FC, (s32)arg0->field_0x784C.get());
        gabi::store<s8>(gabi::ea(arg0) + 0x7890, (s8)0);
        gabi::store<s8>(gabi::ea(arg0) + 0x7850, (s8)0);
    }
}

VERIFY(0x022BDAD4, func_022BDAD4);

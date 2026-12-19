#include "paintsplash.h"
#include "Class_022BE354.h"

static void func_022BDF10(Class_022BE354* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BDF10, void, arg0, arg1);
    u32 var_r10;
    u32 var_r12;
    u8 temp_r0;
    u8 temp_r11;

    if (arg1 != 0) {
        var_r10 = (u32)(arg1 - 1);
        var_r12 = (u32)(gabi::ea(arg0) + 0x78CF);
loop_2:
        var_r12 += 1;
        temp_r11 = gabi::load<u8>(var_r12);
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
        gabi::call<s32>(0x022BA430, (s32)arg0->field_0x784C.get());
        gabi::call<s32>(0x022BA7DC, (s32)arg0->field_0x784C.get());
        gabi::store<s8>(gabi::ea(arg0) + 0x7950, (s8)0);
        gabi::store<s8>(gabi::ea(arg0) + 0x78D0, (s8)0);
    }
}

VERIFY(0x022BDF10, func_022BDF10);

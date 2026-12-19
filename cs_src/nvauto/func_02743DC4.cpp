#include "paintsplash.h"
#include "Class_02743DC4.h"

static s32 func_02743DC4(Class_02743DC4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02743DC4, s32, arg0, arg1);
    u32 temp_r10;
    u32 var_r11;
    u32 var_r12;

    temp_r10 = arg0->field_0x1C.get();
    var_r12 = (u32)(gabi::ea(arg0) + 4);
    if (temp_r10 >= 0x10) {
        var_r11 = arg0->field_0x14.get();
    } else {
        var_r11 = var_r12;
    }
    if ((u32)arg1 >= var_r11) {
        if (temp_r10 >= 0x10) {
            var_r12 = gabi::load<u32>(var_r12 + 0x10);
        }
        if ((s32)arg0->field_0x18.get() + var_r12 <= (u32)arg1) {
            goto block_7;
        }
        return 1;
    }
block_7:
    return 0;
}

VERIFY(0x02743DC4, func_02743DC4);

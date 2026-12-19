#include "paintsplash.h"
#include "Class_0226E8E8.h"

static s32 func_0226E804(Class_0226E8E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226E804, s32, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_ctr;
    u32 var_r11;
    u32 var_r12;

    if (arg1 == 0) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x02264C20, (s32)arg0->field_0x0.get());
    temp_r3_2 = gabi::call<s32>(0x0238820C, temp_r3, arg1);
    if (temp_r3_2 >= 0 && ((temp_r3_3 = gabi::call<s32>(0x02388290, temp_r3, temp_r3_2)), temp_r3_3 == 0 == 0)) {
        var_ctr = 0x20; var_r11 = (u32)((s32)arg0->field_0x0.get() + 0x8AC);
loop_5:
        var_r12 = gabi::load<u32>(var_r11);
        if (var_r12 == 0u || gabi::load<u32>(var_r12 + 0x128) != (u32)temp_r3_3) {
            var_r11 += 4;
            var_ctr -= 1;
            if (var_ctr == 0) {
                goto block_8;
            }
            goto loop_5;
        }
    } else {
block_8:
        var_r12 = 0u;
    }
    return (s32)var_r12;
}

VERIFY(0x0226E804, func_0226E804);

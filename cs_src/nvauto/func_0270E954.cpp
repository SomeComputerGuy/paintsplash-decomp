#include "paintsplash.h"
#include "Class_0270DAA8.h"

static s32 func_0270E954(Class_0270DAA8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0270E954, s32, arg0, arg1, arg2, arg3);
    s32 var_r3_2;
    u32 temp_r11;
    u32 var_r3;

    if (arg3 == 0) {
        return -0x98967C;
    }
    if ((u32)arg1 >= 1) {
        if ((u32)arg1 != 1) {
            if ((u32)arg1 >= 3) {
                if ((u32)arg1 != 3) {
                    return 0x40;
                }
                var_r3 = arg0->field_0x8.get();
                if (var_r3 != 0u) {
                    goto block_12;
                }
                goto block_17;
            }
            var_r3 = arg0->field_0x4.get();
            if (var_r3 != 0u) {
                goto block_12;
            }
            goto block_17;
        }
        var_r3 = arg0->field_0x0.get();
        if (var_r3 != 0u) {
block_12:
            temp_r11 = gabi::load<u32>(var_r3 + 0x18);
            if (arg2 != 4) {
                var_r3_2 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r11 + 0x1C));
                if (var_r3_2 != 0) {
                    gabi::store<s32>(arg3, var_r3_2);
                    return 0;
                }
                goto block_17;
            }
            var_r3_2 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r11 + 0x44));
            if (var_r3_2 != 0) {
                gabi::store<s32>(arg3, var_r3_2);
                return 0;
            }
            goto block_17;
        }
        goto block_17;
    }
block_17:
    return 0x40;
}

VERIFY(0x0270E954, func_0270E954);

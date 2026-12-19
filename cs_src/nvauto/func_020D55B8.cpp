#include "paintsplash.h"
#include "Class_020D55B8.h"

static void func_020D55B8(Class_020D55B8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020D55B8, void, arg0, arg1, arg2, arg3);
    s32 temp_r0;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r0;
    s32 var_r11;
    u32 temp_r7;
    u32 var_r12;

    temp_r8 = (s32)arg0->field_0x28.get();
    if (temp_r8 == 0) {
        if (arg2 != 0) {
            gabi::store<s32>(arg2, (s32)arg0->field_0x20.get());
        }
        if (arg3 != 0) {
            gabi::store<s32>(arg3, 1);
        }
    } else {
        var_r11 = temp_r8 - 1;
        var_r0 = var_r11; var_r12 = 0u;
loop_6:
        temp_r9 = var_r0 / 2;
        temp_r0 = temp_r9 * 4;
        temp_r7 = gabi::load<u32>((s32)arg0->field_0x24.get() + temp_r0);
        if ((u32)arg1 >= temp_r7) {
            if ((u32)arg1 > temp_r7 && var_r12 != (u32)temp_r9) {
                var_r12 = (u32)temp_r9; var_r0 = var_r11 + temp_r9;
                goto loop_6;
            }
        } else if ((u32)var_r11 != (u32)temp_r9) {
            var_r11 = temp_r9; var_r0 = (s32)(temp_r9 + var_r12);
            goto loop_6;
        }
        if (arg2 != 0) {
            gabi::store<s32>(arg2, temp_r9 + (s32)arg0->field_0x20.get() + 1);
        }
        if (arg3 != 0) {
            gabi::store<s32>(arg3, arg1 - gabi::load<s32>((s32)arg0->field_0x24.get() + temp_r0) + 1);
        }
    }
}

VERIFY(0x020D55B8, func_020D55B8);

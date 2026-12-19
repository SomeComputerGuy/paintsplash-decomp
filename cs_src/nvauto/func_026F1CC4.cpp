#include "paintsplash.h"
#include "Class_026F1CC4.h"

static void func_026F1CC4(Class_026F1CC4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026F1CC4, void, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r11;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;

    if ((s32)arg0->field_0x24.get() != 0) {
        var_r11 = 0x10; var_r4 = 0;
loop_2:
        temp_r3 = gabi::call<s32>(0x026F0D6C, gabi::ea(arg0), var_r4);
        if (temp_r3 != 0 && ((temp_r0 = gabi::load<u32>(temp_r3 + 0x100)), (u32)arg1 > temp_r0 == 0) && temp_r0 <= (u32)arg2) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x174.get() + 0x1C), gabi::ea(arg0), var_r4, arg2);
            var_r9 = 4; var_r7 = 0; var_r8 = gabi::ea(arg0) + 0x26C;
        } else {
            var_r11 -= 1;
            var_r4 += 1;
            if (var_r11 == 0) {
                var_r8 = gabi::ea(arg0) + 0x26C; var_r7 = 0; var_r9 = 4;
            } else {
                goto loop_2;
            }
        }
        do {
            temp_r0_2 = gabi::load<u32>(var_r8 + var_r7);
            if ((u32)arg1 <= temp_r0_2 && temp_r0_2 <= (u32)arg2) {
                gabi::call<void>(0x026F1A78, var_r8 + var_r7);
            }
            var_r9 -= 1;
            var_r7 += 0xC;
        } while (var_r9 != 0);
    }
}

VERIFY(0x026F1CC4, func_026F1CC4);

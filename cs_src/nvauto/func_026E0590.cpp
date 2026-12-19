#include "paintsplash.h"
#include "Class_026E0614.h"

static void func_026E0590(Class_026E0614* arg0)
{
    PAINTSPLASH_FUNC(0x026E0590, void, arg0);
    s32 var_r30;
    s32 var_r31;
    u8 temp_r5;

    var_r31 = 0;
    if ((s32)arg0->field_0x368.get() > 0) {
        var_r30 = gabi::ea(arg0);
loop_2:
        temp_r5 = arg0->field_0x383.get();
        if ((s32)temp_r5 != 0) {
            gabi::call<void>(0x026E057C, var_r30, 1, (s32)temp_r5);
            var_r31 += 1;
            var_r30 += 0x1B4;
            if (var_r31 >= (s32)arg0->field_0x368.get()) {
                return;
            }
            goto loop_2;
        }
        gabi::call<void>(0x026E057C, var_r30, 0, 0);
        var_r31 += 1;
        var_r30 += 0x1B4;
        if (var_r31 >= (s32)arg0->field_0x368.get()) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x026E0590, func_026E0590);

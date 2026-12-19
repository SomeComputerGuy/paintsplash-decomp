#include "paintsplash.h"
#include "Class_026E9838.h"
#include "g_globals.h"

static s32 func_026E6A70(Class_026E9838* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026E6A70, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    if ((u32)arg2 >= 3) {
        if ((u32)arg2 != 3) {
            return 0;
        }
        temp_r3 = (s32)g_100CE580.get();
        if (temp_r3 != 0) {
            temp_r3_2 = gabi::call<s32>(0x026E63D4, temp_r3, arg1, 0x026E6A14, gabi::ea(arg0));
            if (temp_r3_2 != 0) {
                arg0->field_0x1B0 = (s32)(temp_r3_2);
                gabi::call<void>(0x026E6A20, gabi::ea(arg0), arg1);
                return 1;
            }
            return 0;
        }
        gabi::call<void>(0x026E6A20, gabi::ea(arg0), arg1);
        return 1;
    }
    temp_r3_3 = gabi::call<s32>(0x026E3EB8, arg1, 0x026E6A08, gabi::ea(arg0));
    if (temp_r3_3 != 0) {
        gabi::store<s32>(temp_r3_3 + 0x2F0, gabi::ea(arg0)); gabi::store<s32>(temp_r3_3 + 0x2D0, arg2);
        arg0->field_0x1AC = (s32)(temp_r3_3);
        gabi::call<void>(0x026E6A20, gabi::ea(arg0), arg1);
        return 1;
    }
    return 0;
}

VERIFY(0x026E6A70, func_026E6A70);

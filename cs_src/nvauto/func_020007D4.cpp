#include "paintsplash.h"
#include "Class_020007D4.h"

static s32 func_020007D4(Class_020007D4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020007D4, s32, arg0, arg1, arg2);
    s32 var_r5;
    u32 temp_r0;

    if ((u32)arg1 > -2) {
        gabi::call<void>(0x02741644);
    }
    temp_r0 = arg0->field_0x1C.get();
    if (temp_r0 < (u32)arg1) {
        gabi::call<void>(0x020006B8, gabi::ea(arg0), arg1, (s32)arg0->field_0x18.get());
        return arg1 != 0;
    }
    if (arg2 != 0) {
        if ((u32)arg1 < 0x10) {
            var_r5 = (s32)arg0->field_0x18.get();
            if ((u32)arg1 < (u32)var_r5) {
                var_r5 = arg1;
            }
            gabi::call<void>(0x020004B0, gabi::ea(arg0), 1, var_r5);
            return arg1 != 0;
        }
        goto block_13;
    }
    if (arg1 == 0) {
        if (temp_r0 >= 0x10) {
            arg0->field_0x18 = 0;
            gabi::store<s8>(arg0->field_0x14.get(), (s8)0);
        } else {
            gabi::store<s32>(gabi::ea(arg0) + 0x18, 0); gabi::store<s8>(gabi::ea(arg0) + 4, (s8)0);
        }
    }
block_13:
    return arg1 != 0;
}

VERIFY(0x020007D4, func_020007D4);

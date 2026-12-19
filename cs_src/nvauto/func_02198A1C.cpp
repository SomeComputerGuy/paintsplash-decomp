#include "paintsplash.h"
#include "Class_02198C38.h"

static s32 func_02198A1C(Class_02198C38* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02198A1C, s32, arg0, arg1, arg2);
    s32 var_r5;
    u32 temp_r0;

    if ((u32)arg1 > 0x7FFFFFFE) {
        gabi::call<void>(0x02741644);
    }
    temp_r0 = arg0->field_0x1C.get();
    if (temp_r0 < (u32)arg1) {
        gabi::call<void>(0x021988C0, gabi::ea(arg0), arg1, (s32)arg0->field_0x18.get());
        return arg1 != 0;
    }
    if (arg2 != 0) {
        if ((u32)arg1 < 8) {
            var_r5 = (s32)arg0->field_0x18.get();
            if ((u32)arg1 < (u32)var_r5) {
                var_r5 = arg1;
            }
            gabi::call<void>(0x02196440, gabi::ea(arg0), 1, var_r5);
            return arg1 != 0;
        }
        goto block_13;
    }
    if (arg1 == 0) {
        if (temp_r0 >= 8) {
            arg0->field_0x18 = 0;
            gabi::store<s16>(arg0->field_0x14.get(), (s16)0);
        } else {
            gabi::store<s32>(gabi::ea(arg0) + 0x18, 0); gabi::store<s16>(gabi::ea(arg0) + 4, (s16)0);
        }
    }
block_13:
    return arg1 != 0;
}

VERIFY(0x02198A1C, func_02198A1C);

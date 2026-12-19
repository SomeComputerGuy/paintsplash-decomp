#include "paintsplash.h"
#include "Class_0225886C.h"

static s32 func_0225886C(Class_0225886C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225886C, s32, arg0, arg1);
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r3;
    u8 temp_r12;

    temp_r12 = arg0->field_0x9.get(); var_r3 = arg1;
    if ((s32)arg0->field_0x8.get() != 0) {
        if ((s32)temp_r12 == 0) {
            temp_r4 = (s32)arg0->field_0x0.get();
            if ((s32)arg0->field_0x14.get() == 3) {
                var_r3 = gabi::call<s32>(0x0231E340, var_r3, temp_r4, 0);
                gabi::store<s32>(gabi::ea(arg0) + 0x18, (s32)arg0->field_0x14.get());
            } else {
                var_r3 = gabi::call<s32>(0x0231E130, var_r3, temp_r4);
                gabi::store<s32>(gabi::ea(arg0) + 0x18, (s32)arg0->field_0x14.get());
            }
        }
    } else if ((s32)temp_r12 != 0) {
        temp_r4_2 = (s32)arg0->field_0x0.get();
        if ((s32)arg0->field_0x18.get() == 3) {
            var_r3 = gabi::call<s32>(0x0231E3D0, var_r3, temp_r4_2);
        } else {
            var_r3 = gabi::call<s32>(0x0231E0A8, var_r3, temp_r4_2);
        }
    }
    arg0->field_0x9 = arg0->field_0x8.get();
    return var_r3;
}

VERIFY(0x0225886C, func_0225886C);

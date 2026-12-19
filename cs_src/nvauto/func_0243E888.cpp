#include "paintsplash.h"
#include "Class_0243E9F0.h"

static void func_0243E888(Class_0243E9F0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243E888, void, arg0, arg1, arg2);
    s32 var_r4;
    s32 var_r4_2;

    if ((s32)arg0->field_0x44.get() != 0 && gabi::call<s32>(0x025DDE50) == 0) {
        if (arg1 != 0) {
            if (arg2 & 1) {
                gabi::call<void>(0x02342828, (s32)arg0->field_0x44.get() + 0x2B8, 0x10047B94);
                var_r4 = (s32)arg0->field_0x44.get();
                if (var_r4 != 0) {
                    var_r4 += 0x2B8;
                }
                gabi::call<void>(0x0243E5F8, gabi::ea(arg0) + 0x50, var_r4);
                gabi::call<void>(0x02342944, (s32)arg0->field_0x44.get() + 0x2B8);
            }
        } else {
            if (arg2 & 1) {
                gabi::call<void>(0x02342828, (s32)arg0->field_0x44.get() + 0x2B8, 0x10047B94);
                var_r4_2 = (s32)arg0->field_0x44.get();
                if (var_r4_2 != 0) {
                    var_r4_2 += 0x2B8;
                }
                gabi::call<void>(0x0243E7E4, gabi::ea(arg0) + 0x50, var_r4_2);
                gabi::call<void>(0x02342944, (s32)arg0->field_0x44.get() + 0x2B8);
            }
            gabi::call<void>(0x02342E1C, (s32)arg0->field_0x44.get());
        }
    }
}

VERIFY(0x0243E888, func_0243E888);

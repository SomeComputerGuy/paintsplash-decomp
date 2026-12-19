#include "paintsplash.h"
#include "Class_02267A34.h"

static void func_02267A34(Class_02267A34* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02267A34, void, arg0, arg1, farg0);
    s32 var_r0;
    s32 var_r3;

    var_r0 = (s32)arg0->field_0x930.get();
    if (var_r0 == 0) {
        var_r3 = gabi::call<s32>(0x02413DAC, 0x68);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02258FA4, var_r3);
        }
        var_r0 = (s32)arg0->field_0x930.get();
        if ((u32)var_r0 != (u32)var_r3) {
            gabi::call<s32>(0x022590BC, var_r0, 3);
            var_r0 = var_r3;
            gabi::store<s32>(gabi::ea(arg0) + 0x930, var_r0);
        }
    }
    gabi::call<s32>(0x022590DC, var_r0, arg1, 0, farg0);
}

VERIFY(0x02267A34, func_02267A34);

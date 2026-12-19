#include "paintsplash.h"
#include "Class_0229D45C.h"

static s32 func_0229D45C(Class_0229D45C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0229D45C, s32, arg0, arg1, arg2);
    s32 var_r3;
    s32 var_r5;

    var_r3 = arg2;
    if (var_r3 != 0) {
        var_r5 = 0;
        if (arg1 == 3) {
            var_r5 = 1;
        }
        var_r3 = gabi::call<s32>(0x023225C4, var_r3, (s32)arg0->field_0x34.get(), var_r5);
    }
    arg0->field_0x14 = (s32)(arg1);
    return var_r3;
}

VERIFY(0x0229D45C, func_0229D45C);

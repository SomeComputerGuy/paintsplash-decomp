#include "paintsplash.h"
#include "Class_0269E5D4.h"

static s32 func_0269E5D4(Class_0269E5D4* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0269E5D4, s32, arg0, arg1, arg2, arg3);
    s32 temp_r31;
    s32 var_r0;
    s32 var_r4;
    u32 temp_r9;
    u32 temp_r9_2;

    temp_r31 = arg1 + 8;
    if (gabi::load<u32>(arg1 + 8) == 0u) {
        gabi::call<void>(0x0269E55C, temp_r31, arg1);
    }
    if (gabi::load<u32>(temp_r31 + 4) > (u32)arg3) {
        return 0;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x30, arg2); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0);
    temp_r9 = gabi::load<u32>(arg1 + 8);
    var_r4 = gabi::load<s32>(temp_r9 + 8);
    if (var_r4 != 0) {
        var_r4 = arg2 + gabi::load<s32>(temp_r9 + 0xC);
    }
    gabi::call<void>(0x0269900C, gabi::ea(arg0) + 0x1C, var_r4, gabi::load<s32>(arg1));
    temp_r9_2 = gabi::load<u32>(arg1 + 8);
    var_r0 = gabi::load<s32>(temp_r9_2);
    if (var_r0 != 0) {
        var_r0 = arg2 + gabi::load<s32>(temp_r9_2 + 4);
    }
    arg0->field_0x2C = (s32)(var_r0);
    return 1;
}

VERIFY(0x0269E5D4, func_0269E5D4);

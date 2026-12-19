#include "paintsplash.h"
#include "Class_022FDFF8.h"

static s32 func_022FDFF8(Class_022FDFF8* arg0)
{
    PAINTSPLASH_FUNC(0x022FDFF8, s32, arg0);
    s32 temp_r12;
    s32 var_r3;
    u32 temp_r9;
    u32 var_r3_2;

    temp_r9 = gabi::load<u32>(arg0->field_0x84.get() + 0x2B8);
    temp_r12 = gabi::load<s32>(temp_r9 + 0x10); var_r3_2 = 0u;
    if (temp_r12 != 0 != 0) {
        var_r3_2 = temp_r9;
    }
    var_r3 = gabi::call<s32>(0x02339C60, (s32)var_r3_2, 0x10035504, 0);
    if (var_r3 != 0) {
        var_r3 = gabi::load<s32>(var_r3);
    }
    return var_r3;
}

VERIFY(0x022FDFF8, func_022FDFF8);

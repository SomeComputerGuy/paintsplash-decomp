#include "paintsplash.h"

static s32 func_0230192C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230192C, s32, arg0);
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r31;

    temp_r29 = gabi::load<s32>(arg0 + 0x10);
    if (temp_r29 == 0) {
        return 0;
    }
    temp_r30 = gabi::load<s32>(arg0);
    temp_r3 = gabi::call<s32>(0x02413E40, 0x80, 4, 0x6C697665);
    var_r31 = temp_r3;
    if (temp_r3 != 0) {
        var_r31 = gabi::call<s32>(0x022F4DBC, temp_r3, temp_r29, temp_r30);
    }
    gabi::call<void>(0x0237A164, temp_r29, var_r31);
    return var_r31;
}

VERIFY(0x0230192C, func_0230192C);

#include "paintsplash.h"

static void func_022FC1B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FC1B8, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x8924);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0242F998, temp_r3, 3);
        gabi::store<s32>(arg0 + 0x8924, 0);
    }
}

VERIFY(0x022FC1B8, func_022FC1B8);

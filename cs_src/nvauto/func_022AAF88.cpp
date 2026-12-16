#include "paintsplash.h"

static void func_022AAF88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AAF88, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022A4BB8, gabi::load<s32>(0x100B5F24u), arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022AEC48, temp_r3);
    }
}

VERIFY(0x022AAF88, func_022AAF88);

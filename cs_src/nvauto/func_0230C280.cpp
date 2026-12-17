#include "paintsplash.h"

static void func_0230C280(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230C280, void, arg0, arg1);
    s32 temp_r3;

    if (arg1 != 0) {
        gabi::call<s32>(0x022FE4F8, gabi::load<s32>(arg0));
        gabi::store<s32>(arg0 + 0x70, 2);
        temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0231B148, temp_r3, 0);
            gabi::call<s32>(0x0231B378, temp_r3);
        }
    } else {
        gabi::store<s32>(arg0 + 0x70, 0);
    }
}

VERIFY(0x0230C280, func_0230C280);

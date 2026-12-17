#include "paintsplash.h"

static void func_0237860C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237860C, void, arg0, arg1);
    s32 temp_r3;

    if (gabi::load<s32>(arg1 + 0x14) != 0) {
        gabi::store<s32>(arg1 + 0x14, 0);
        temp_r3 = gabi::call<s32>(0x02384ED8, gabi::load<s32>(0x100B5EC8u), 0x1003B704);
        if (temp_r3 != 0 && gabi::call<s32>(0x0233A9A8, temp_r3) != 0) {
            gabi::call<s32>(0x026A62A4, gabi::load<s32>(arg0 + 0x344), gabi::load<s32>(temp_r3 + 0x344), 1, arg1);
        }
    }
}

VERIFY(0x0237860C, func_0237860C);

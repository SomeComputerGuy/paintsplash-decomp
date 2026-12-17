#include "paintsplash.h"

static void func_026B685C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B685C, void, arg0);
    u32 var_r30;
    s32 var_r29;

    if ((s32)gabi::load<u8>(arg0 + 5) == 0) {
        var_r30 = (u32)(arg0 + 0x87C); var_r29 = 3;
        do {
            var_r30 += 4;
            gabi::call<void>(0x026B75C8, gabi::load<s32>(var_r30));
            var_r29 -= 1;
        } while (var_r29 != 0);
        gabi::store<u8>(arg0 + 5, 0u);
    }
    gabi::store<s8>(arg0 + 4, (s8)1);
}

VERIFY(0x026B685C, func_026B685C);

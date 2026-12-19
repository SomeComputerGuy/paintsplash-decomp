#include "paintsplash.h"
#include "g_globals.h"

static void func_0257867C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257867C, void, arg0);
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;

    var_r30 = 0;
    var_r31 = 4;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
loop_1:
    temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r30);
    if (temp_r3 == 0) {
        var_r31 -= 1;
        var_r30 += 1;
        if (var_r31 != 0) {
            goto loop_1;
        }
    }
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x023171D8, temp_r3));
}

VERIFY(0x0257867C, func_0257867C);

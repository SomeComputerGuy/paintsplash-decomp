#include "paintsplash.h"
#include "g_globals.h"

static void func_0228DB38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228DB38, void, arg0);
    s32 temp_r3;
    s32 var_r27;
    s32 var_r30;

    var_r30 = 0;
    var_r27 = 4;
    do {
        temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r30);
        if (temp_r3 != 0 && gabi::call<s32>(0x02317908, temp_r3) == 0) {
            gabi::call<s32>(0x0227D894, arg0, temp_r3);
        }
        var_r27 -= 1;
        var_r30 += 1;
    } while (var_r27 != 0);
}

VERIFY(0x0228DB38, func_0228DB38);

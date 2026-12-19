#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0264E760(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264E760, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r27;
    s32 var_r28;
    u32 var_r29;

    gabi::call<s32>(0x0265E8E0);
    var_r27 = 0x18;
    var_r28 = 0;
    var_r29 = 0x10166B1Bu;
    gabi::store<s32>(0x100B617Cu, gabi::call<s32>(0x02642D34));
    do {
        temp_r3 = gabi::call<s32>(0x0264E0BC, arg0, var_r28, 0, arg1);
        var_r27 -= 1;
        var_r28 += 1;
        gabi::store<s8>(var_r29 + 1, (s8)temp_r3);
        var_r29 += 1;
    } while (var_r27 != 0);
    gabi::call<s32>(0x0264E6E0, arg0);
}

VERIFY(0x0264E760, func_0264E760);

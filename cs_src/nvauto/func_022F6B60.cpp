#include "paintsplash.h"
#include "g_globals.h"

static void func_022F6B60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F6B60, void, arg0);
    s32 var_r28;
    s32 var_r29;

    var_r28 = 0x20;
    var_r29 = 0;
    do {
        if (gabi::call<s32>(0x022F6B34, arg0 + var_r29) == 0) {
            gabi::call<s32>(0x02221FA8, (s32)g_100B5F58.get(), gabi::call<s32>(0x022F6B44, arg0 + var_r29));
        }
        gabi::call<s32>(0x022F6B50, arg0 + var_r29);
        var_r28 -= 1;
        var_r29 += 0x44;
    } while (var_r28 != 0);
}

VERIFY(0x022F6B60, func_022F6B60);

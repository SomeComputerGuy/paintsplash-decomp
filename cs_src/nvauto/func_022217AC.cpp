#include "paintsplash.h"
#include "g_globals.h"

static void func_022217AC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022217AC, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02220ED8, (s32)g_100B472C.get(), arg1);
    if (temp_r3 >= 0) {
        gabi::call<s32>(0x02221740, arg0, temp_r3, arg2);
    }
}

VERIFY(0x022217AC, func_022217AC);

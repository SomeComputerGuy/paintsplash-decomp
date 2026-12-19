#include "paintsplash.h"
#include "g_globals.h"

static void func_023E0EE4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023E0EE4, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0240FD48, temp_r3, arg2);
    }
}

VERIFY(0x023E0EE4, func_023E0EE4);

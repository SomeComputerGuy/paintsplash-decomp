#include "paintsplash.h"
#include "g_globals.h"

static void func_023E0F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x023E0F74, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0240FD94, temp_r3, arg2, arg3, arg4);
    }
}

VERIFY(0x023E0F74, func_023E0F74);

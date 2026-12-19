#include "paintsplash.h"
#include "g_globals.h"

static void func_023E0D20(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E0D20, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02410FE8, temp_r3);
    }
}

VERIFY(0x023E0D20, func_023E0D20);

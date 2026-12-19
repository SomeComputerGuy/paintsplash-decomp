#include "paintsplash.h"
#include "g_globals.h"

static void func_023E10E4(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023E10E4, void, arg0, arg1, farg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0240FEEC, temp_r3, farg0);
    }
}

VERIFY(0x023E10E4, func_023E10E4);

#include "paintsplash.h"
#include "g_globals.h"

static s32 func_027063E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027063E0, s32, arg0);
    s32 var_r31;

    var_r31 = (s32)g_1018CC74.get();
    if (arg0 != 0) {
        var_r31 &= ~((u32)arg0 >> 0x18 & 0xF0);
        gabi::call<void>(0xC0004810, 6, 0xC, var_r31);
        gabi::call<void>(0xC0004640);
        g_1018CC74 = (s32)(var_r31);
    }
    return var_r31;
}

VERIFY(0x027063E0, func_027063E0);

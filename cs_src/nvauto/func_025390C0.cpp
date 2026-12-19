#include "paintsplash.h"
#include "g_globals.h"

static void func_025390C0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025390C0, void, arg0, farg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022AB0D4, gabi::call<s32>(0x0226DBCC, arg0));
    if (farg0 > g_100735D0.get()) {
        gabi::call<s32>(0x022AD56C, temp_r3, farg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025390C0, func_025390C0);

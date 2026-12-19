#include "paintsplash.h"
#include "g_globals.h"

static void func_024B0500(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024B0500, void, arg0, arg1);
    s32 temp_r30;

    if (arg1 != 0) {
        temp_r30 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<s32>(0x0215811C, gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0), arg1, temp_r30);
    }
}

VERIFY(0x024B0500, func_024B0500);

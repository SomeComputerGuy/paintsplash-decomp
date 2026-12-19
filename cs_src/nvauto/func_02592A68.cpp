#include "paintsplash.h"
#include "g_globals.h"

static void func_02592A68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02592A68, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02642F84, gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x02592A68, func_02592A68);

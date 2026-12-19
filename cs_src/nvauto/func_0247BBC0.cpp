#include "paintsplash.h"
#include "g_globals.h"

static void func_0247BBC0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0247BBC0, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x025A44DC, gabi::call<s32>(0x0211E564, arg0), temp_r31, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247BBC0, func_0247BBC0);

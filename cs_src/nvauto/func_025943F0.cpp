#include "paintsplash.h"
#include "g_globals.h"

static void func_025943F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025943F0, void, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x02658F0C, gabi::call<s32>(0x0265E8E0), temp_r31);
    if (temp_r3 != 0) {
        gabi::store<s8>(temp_r3 + 0x289, (s8)1);
        gabi::store<s8>(temp_r3 + 0x288, (s8)1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025943F0, func_025943F0);

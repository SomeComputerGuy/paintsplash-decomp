#include "paintsplash.h"
#include "g_globals.h"

static void func_0258D3E0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0258D3E0, void, arg0, arg1, arg2);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x02601548, (s32)g_100B5F78.get() + 0x388, temp_r31, gabi::call<s32>(0x0211E564, arg1), arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0258D3E0, func_0258D3E0);

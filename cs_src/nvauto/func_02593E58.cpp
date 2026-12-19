#include "paintsplash.h"
#include "g_globals.h"

static void func_02593E58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02593E58, void, arg0);
    s32 temp_r31;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x0265BBC8, gabi::call<s32>(0x0265E8E0), temp_r31);
}

VERIFY(0x02593E58, func_02593E58);

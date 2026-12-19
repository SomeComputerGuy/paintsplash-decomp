#include "paintsplash.h"
#include "g_globals.h"

static void func_02482D24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02482D24, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<s32>(0x02222078, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(temp_r31 + 0x14, 1);
}

VERIFY(0x02482D24, func_02482D24);

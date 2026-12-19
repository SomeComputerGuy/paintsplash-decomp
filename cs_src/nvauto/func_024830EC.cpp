#include "paintsplash.h"
#include "g_globals.h"

static void func_024830EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024830EC, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<s32>(0x022226BC, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(temp_r31 + 0x14, 1);
}

VERIFY(0x024830EC, func_024830EC);

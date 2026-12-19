#include "paintsplash.h"
#include "g_globals.h"

static void func_025547F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025547F8, void, arg0, arg1);
    s32 temp_r31;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x022D4614, (s32)g_100B5EF8.get(), temp_r31, gabi::call<s32>(0x0211E564, arg1));
}

VERIFY(0x025547F8, func_025547F8);

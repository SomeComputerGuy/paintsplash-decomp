#include "paintsplash.h"
#include "g_globals.h"

static void func_0255470C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255470C, void, arg0, arg1);
    s32 temp_r31;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x022D4510, (s32)g_100B5EF8.get(), temp_r31, gabi::call<s32>(0x0211E564, arg1));
}

VERIFY(0x0255470C, func_0255470C);

#include "paintsplash.h"
#include "g_globals.h"

static void func_0256BBA8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0256BBA8, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021EED14, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(gabi::load<u32>(temp_r31 + 8)));
}

VERIFY(0x0256BBA8, func_0256BBA8);

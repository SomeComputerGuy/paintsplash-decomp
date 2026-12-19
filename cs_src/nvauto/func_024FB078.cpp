#include "paintsplash.h"
#include "g_globals.h"

static void func_024FB078(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024FB078, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021B69F4, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg1)));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(temp_r31 + 0x10));
}

VERIFY(0x024FB078, func_024FB078);

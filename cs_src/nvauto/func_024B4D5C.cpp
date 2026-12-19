#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024B4D5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B4D5C, s32, arg0);
    s32 temp_r31;
    s32 temp_r31_2;

    temp_r31_2 = gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    temp_r31 = gabi::call<s32>(0x02158954, temp_r31_2, gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024B4D5C, func_024B4D5C);

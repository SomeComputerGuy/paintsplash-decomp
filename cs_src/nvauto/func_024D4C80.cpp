#include "paintsplash.h"
#include "g_globals.h"

static void func_024D4C80(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024D4C80, void, arg0, arg1, farg0);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021C5D9C, temp_r30 + 0x210, gabi::call<s32>(0x0211E564, arg1), 0x1005C4E0, 1, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024D4C80, func_024D4C80);

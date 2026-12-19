#include "paintsplash.h"
#include "g_globals.h"

static void func_024C7F1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024C7F1C, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x021AE834, temp_r30));
}

VERIFY(0x024C7F1C, func_024C7F1C);

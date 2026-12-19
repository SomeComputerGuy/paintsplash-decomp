#include "paintsplash.h"
#include "g_globals.h"

static void func_024D3DE0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024D3DE0, void, arg0, arg1, arg2);
    s32 temp_r29;

    temp_r29 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021B0A00, temp_r29, gabi::call<s32>(0x0211E564, arg1), arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024D3DE0, func_024D3DE0);

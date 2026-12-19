#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0D88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C0D88, void, arg0);
    f32 temp_f31;

    temp_f31 = g_1005B0E0.get();
    gabi::call<s32>(0x025A43B4, temp_f31);
    gabi::call<s32>(0x025A4400, temp_f31);
    gabi::call<s32>(0x025A4324, gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C0D88, func_024C0D88);

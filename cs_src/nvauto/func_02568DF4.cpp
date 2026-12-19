#include "paintsplash.h"
#include "g_globals.h"

static void func_02568DF4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02568DF4, void, arg0, arg1, arg2);
    s32 temp_r29;
    s32 temp_r30;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r29 = gabi::call<s32>(0x0211E564, arg0);
    temp_r30 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x022EDC20, (s32)g_100B5F00.get(), temp_r29, temp_r30, gabi::call<s32>(0x0211E564, arg2));
}

VERIFY(0x02568DF4, func_02568DF4);

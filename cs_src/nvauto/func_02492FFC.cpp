#include "paintsplash.h"
#include "g_globals.h"

static void func_02492FFC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02492FFC, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)));
    gabi::call<s32>(0x02121A80, gabi::load<s32>(g_100B5F40.get() + 0x88), 5);
    gabi::call<s32>(0x021224FC, gabi::load<s32>(gabi::load<s32>(g_100B5F40.get() + 0x88) + 0x2C), temp_r31, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02492FFC, func_02492FFC);

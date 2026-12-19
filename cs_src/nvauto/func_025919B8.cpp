#include "paintsplash.h"
#include "g_globals.h"

static void func_025919B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025919B8, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x48);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(gabi::call<s32>(0x0259AEE4, temp_r30, arg1)));
}

VERIFY(0x025919B8, func_025919B8);

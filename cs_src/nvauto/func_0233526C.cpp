#include "paintsplash.h"
#include "g_globals.h"

static void func_0233526C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233526C, void, arg0, arg1);
    s32 temp_r30;

    gabi::call<s32>(0x0232B374, arg1);
    temp_r30 = gabi::call<s32>(0x0220B830);
    if (gabi::load<u32>(gabi::call<s32>(0x0231CDE0, arg1) + 0xE0) >= gabi::load<u32>(temp_r30 + 0x10)) {
        gabi::call<s32>(0x02334180, (s32)g_100B5178.get(), 6, arg1, 0);
    }
}

VERIFY(0x0233526C, func_0233526C);

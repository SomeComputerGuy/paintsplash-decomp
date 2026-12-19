#include "paintsplash.h"
#include "g_globals.h"

static void func_024C901C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024C901C, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    temp_r12 = (u32)(temp_r3 + arg1 * 3);
    gabi::store<s8>(temp_r12 + 0x28D0, (s8)0);
    temp_r12_2 = temp_r12 + 0x28D0;
    gabi::store<s8>(temp_r12_2 + 2, (s8)0);
    gabi::store<s8>(temp_r12_2 + 1, (s8)0);
    if (arg1 == 0x13) {
        gabi::call<s32>(0x021B2DC8, temp_r3, 0x1005C454, 0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C901C, func_024C901C);

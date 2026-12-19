#include "paintsplash.h"
#include "g_globals.h"

static void func_02464F7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02464F7C, void, arg0);
    u32 temp_r12;

    temp_r12 = g_100B5F28.get();
    gabi::call<s32>(0x02232D88, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8, arg0, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02464F7C, func_02464F7C);

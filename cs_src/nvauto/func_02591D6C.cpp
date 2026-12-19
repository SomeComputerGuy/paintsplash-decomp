#include "paintsplash.h"
#include "g_globals.h"

static void func_02591D6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02591D6C, void, arg0);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x0265E8E0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0263E508, arg0, gabi::load<s32>(temp_r30 + 0xC));
}

VERIFY(0x02591D6C, func_02591D6C);

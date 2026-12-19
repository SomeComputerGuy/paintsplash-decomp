#include "paintsplash.h"
#include "g_globals.h"

static void func_0257E9E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257E9E8, void, arg0);
    s32 temp_r30;
    u32 temp_r3;

    temp_r30 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()));
    gabi::store<s32>(temp_r3 + 4, gabi::load<s32>(temp_r3 + 4) & ~arg0);
    gabi::store<s32>(temp_r30 + 0x14, 1);
}

VERIFY(0x0257E9E8, func_0257E9E8);

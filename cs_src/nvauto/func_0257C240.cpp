#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0257C240()
{
    PAINTSPLASH_FUNC(0x0257C240, s32);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0231C808, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x0257C240, func_0257C240);

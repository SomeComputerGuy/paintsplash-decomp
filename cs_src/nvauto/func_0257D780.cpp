#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0257D780(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D780, s32, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return 0;
    }
    temp_r31 = (gabi::load<s32>(gabi::call<s32>(0x0231B2BC, temp_r3)) & arg0) != 0;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x0257D780, func_0257D780);

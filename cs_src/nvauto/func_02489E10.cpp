#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02489E10()
{
    PAINTSPLASH_FUNC(0x02489E10, s32);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0212F09C, (s32)g_100B5F40.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02489E10, func_02489E10);

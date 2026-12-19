#include "paintsplash.h"
#include "g_globals.h"

static void func_02479BF0()
{
    PAINTSPLASH_FUNC(0x02479BF0, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025A26F8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31);
}

VERIFY(0x02479BF0, func_02479BF0);

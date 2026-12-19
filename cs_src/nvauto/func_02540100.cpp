#include "paintsplash.h"
#include "g_globals.h"

static void func_02540100()
{
    PAINTSPLASH_FUNC(0x02540100, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025FDCD0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025FD2C8, temp_r31);
}

VERIFY(0x02540100, func_02540100);

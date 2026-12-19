#include "paintsplash.h"
#include "g_globals.h"

static void func_0253FF98()
{
    PAINTSPLASH_FUNC(0x0253FF98, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025FDCD0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025EEF5C, temp_r31);
}

VERIFY(0x0253FF98, func_0253FF98);

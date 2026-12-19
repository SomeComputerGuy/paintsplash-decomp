#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02545958(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02545958, s32, arg0, arg1);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02545864, arg0, arg1);
    if (temp_r3 == -1) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return 0;
    }
    temp_r31 = gabi::call<s32>(0x02223318, (s32)g_100B5F58.get(), temp_r3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02545958, func_02545958);

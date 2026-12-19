#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024422C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024422C8, s32, arg0);
    if (gabi::call<s32>(0x024421C0) != 0 || gabi::call<s32>(0x02442228) != 0 || gabi::call<s32>(0x02442278) != 0) {
        return 1;
    }
    return gabi::call<s32>(0x0222199C, (s32)g_100B5F58.get(), 0x100484CC);
}

VERIFY(0x024422C8, func_024422C8);

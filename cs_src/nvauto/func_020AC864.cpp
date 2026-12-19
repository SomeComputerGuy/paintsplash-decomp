#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static s32 func_020AC864(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AC864, s32, arg0, arg1);
    gabi::call<s32>(0x020FCB4C);
    gabi::store<s32>(0x100B3334u, arg0);
    gabi::store<s32>(0x100B3338u, arg1);
    return 0;
}

VERIFY(0x020AC864, func_020AC864);

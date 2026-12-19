#include "paintsplash.h"
#include "g_globals.h"

static void func_0253FF28()
{
    PAINTSPLASH_FUNC(0x0253FF28, void);
    gabi::call<s32>(0x025FD570, gabi::call<s32>(0x025FDCD0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253FF28, func_0253FF28);

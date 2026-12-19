#include "paintsplash.h"
#include "g_globals.h"

static void func_02591440(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02591440, void, arg0);
    gabi::call<s32>(0x02656040, gabi::call<s32>(0x0265E8E0), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02591440, func_02591440);

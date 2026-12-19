#include "paintsplash.h"
#include "g_globals.h"

static void func_024C4414()
{
    PAINTSPLASH_FUNC(0x024C4414, void);
    gabi::call<s32>(0x02186740, (s32)g_100B5F44.get(), 1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C4414, func_024C4414);

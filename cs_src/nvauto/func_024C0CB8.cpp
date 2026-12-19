#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0CB8()
{
    PAINTSPLASH_FUNC(0x024C0CB8, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025A4290);
}

VERIFY(0x024C0CB8, func_024C0CB8);

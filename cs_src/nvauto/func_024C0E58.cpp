#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0E58()
{
    PAINTSPLASH_FUNC(0x024C0E58, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025A4348);
}

VERIFY(0x024C0E58, func_024C0E58);

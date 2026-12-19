#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022B2904()
{
    PAINTSPLASH_FUNC(0x022B2904, s32);
    if (gabi::call<s32>(0x022D4410, (s32)g_100B5EF8.get()) == 9 || gabi::call<s32>(0x022D4410, (s32)g_100B5EF8.get()) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x022B2904, func_022B2904);

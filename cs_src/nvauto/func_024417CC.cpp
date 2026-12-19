#include "paintsplash.h"
#include "g_globals.h"

static void func_024417CC()
{
    PAINTSPLASH_FUNC(0x024417CC, void);
    if (gabi::call<s32>(0x022DD0F4, (s32)g_100B5F0C.get()) != 0 && gabi::call<s32>(0x022C6CB8, (s32)g_100B5F18.get()) != 0) {
        gabi::call<s32>(0x025E0E60, (s32)g_100B5EC4.get(), 0x100482AC);
    }
}

VERIFY(0x024417CC, func_024417CC);

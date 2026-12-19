#include "paintsplash.h"
#include "g_globals.h"

static void resetGlobalSlots_022B0DEC(void)
{
    PAINTSPLASH_FUNC(0x022B0DEC, void);
    gabi::call<void>(0x02251600, g_100B5EF4.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5EF0.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5F04.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5F08.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5F00.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5F0C.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5F18.get() + 0xCu);
    gabi::call<void>(0x02251600, g_100B5F10.get() + 0xCu);
}

VERIFY(0x022B0DEC, resetGlobalSlots_022B0DEC);

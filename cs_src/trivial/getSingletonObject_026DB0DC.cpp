#include "paintsplash.h"
#include "g_globals.h"

static u32 getSingletonObject_026DB0DC()
{
    PAINTSPLASH_FUNC(0x026DB0DC, u32);
    if (g_101749A8.get() == 0u) {
        g_101749A8 = 1u;
        gabi::call<void>(0x026DB058, 0x101697D0u);
    }
    return 0x101697D0u;
}

VERIFY(0x026DB0DC, getSingletonObject_026DB0DC);

#include "paintsplash.h"
#include "g_globals.h"

static u32 getSingletonObject_026DA4E0()
{
    PAINTSPLASH_FUNC(0x026DA4E0, u32);
    if (g_10174560.get() == 0u) {
        g_10174560 = 1u;
        gabi::call<void>(0x026DA45C, 0x10174568u);
    }
    return 0x10174568u;
}

VERIFY(0x026DA4E0, getSingletonObject_026DA4E0);

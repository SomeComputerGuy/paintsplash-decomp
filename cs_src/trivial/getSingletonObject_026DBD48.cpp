#include "paintsplash.h"
#include "g_globals.h"

static u32 getSingletonObject_026DBD48()
{
    PAINTSPLASH_FUNC(0x026DBD48, u32);
    if (g_101749AC.get() == 0u) {
        g_101749AC = 1u;
        gabi::call<void>(0x026DBC78, 0x101697DCu);
    }
    return 0x101697DCu;
}

VERIFY(0x026DBD48, getSingletonObject_026DBD48);

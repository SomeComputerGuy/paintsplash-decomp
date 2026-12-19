#include "paintsplash.h"
#include "g_globals.h"

static void clearGlobalAndTailInit_02705DC8()
{
    PAINTSPLASH_FUNC(0x02705DC8, void);
    g_100CE5B4 = 0u;
    gabi::call<void>(0x02705784, 0x1018CC18u);
}

VERIFY(0x02705DC8, clearGlobalAndTailInit_02705DC8);

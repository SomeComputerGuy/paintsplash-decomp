#include "paintsplash.h"

static void initGlobals_022295C0()
{
    PAINTSPLASH_FUNC(0x022295C0, void);
    gabi::call<void>(0x02745FEC, 0x10125E58u, 2u, 0x10u, 0x02229700u);
    gabi::call<void>(0x0274626C, 0x100B476Cu);
}

VERIFY(0x022295C0, initGlobals_022295C0);

#include "paintsplash.h"

static void callProcUIInitEx_025E15D8()
{
    PAINTSPLASH_FUNC(0x025E15D8, void);
    gabi::call<void>(0xC0004950, 0x025E15E8u, 0u);
}

VERIFY(0x025E15D8, callProcUIInitEx_025E15D8);

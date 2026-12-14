#include "paintsplash.h"

static void clearGlobalAndTailInit_02705DC8()
{
    PAINTSPLASH_FUNC(0x02705DC8, void);
    gabi::store<u32>(0x100CE5B4u, 0u);
    gabi::call<void>(0x02705784, 0x1018CC18u);
}

VERIFY(0x02705DC8, clearGlobalAndTailInit_02705DC8);

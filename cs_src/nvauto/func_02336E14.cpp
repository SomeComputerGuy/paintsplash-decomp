#include "paintsplash.h"

static void func_02336E14()
{
    PAINTSPLASH_FUNC(0x02336E14, void);
    gabi::call<void>(0x02334EDC, 0);
}

VERIFY(0x02336E14, func_02336E14);

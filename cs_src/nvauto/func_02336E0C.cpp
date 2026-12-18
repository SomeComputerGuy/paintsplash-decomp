#include "paintsplash.h"

static void func_02336E0C()
{
    PAINTSPLASH_FUNC(0x02336E0C, void);
    gabi::call<void>(0x02334D2C, 0);
}

VERIFY(0x02336E0C, func_02336E0C);

#include "paintsplash.h"

static void func_02336E2C()
{
    PAINTSPLASH_FUNC(0x02336E2C, void);
    gabi::call<void>(0x023352DC, 0);
}

VERIFY(0x02336E2C, func_02336E2C);

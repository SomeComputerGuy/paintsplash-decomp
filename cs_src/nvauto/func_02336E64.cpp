#include "paintsplash.h"

static void func_02336E64()
{
    PAINTSPLASH_FUNC(0x02336E64, void);
    gabi::call<void>(0x0233649C, 0);
}

VERIFY(0x02336E64, func_02336E64);

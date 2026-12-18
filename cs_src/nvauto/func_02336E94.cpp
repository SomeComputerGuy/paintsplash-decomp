#include "paintsplash.h"

static void func_02336E94()
{
    PAINTSPLASH_FUNC(0x02336E94, void);
    gabi::call<void>(0x02336CC4, 0);
}

VERIFY(0x02336E94, func_02336E94);

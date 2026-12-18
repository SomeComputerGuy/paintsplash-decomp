#include "paintsplash.h"

static void func_02336E04()
{
    PAINTSPLASH_FUNC(0x02336E04, void);
    gabi::call<void>(0x02334BD8, 0);
}

VERIFY(0x02336E04, func_02336E04);

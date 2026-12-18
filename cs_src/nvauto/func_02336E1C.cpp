#include "paintsplash.h"

static void func_02336E1C()
{
    PAINTSPLASH_FUNC(0x02336E1C, void);
    gabi::call<void>(0x023350C0, 0);
}

VERIFY(0x02336E1C, func_02336E1C);

#include "paintsplash.h"

static void func_02336E9C()
{
    PAINTSPLASH_FUNC(0x02336E9C, void);
    gabi::call<void>(0x02336D24, 0);
}

VERIFY(0x02336E9C, func_02336E9C);

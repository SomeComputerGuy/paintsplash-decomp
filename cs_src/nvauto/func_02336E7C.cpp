#include "paintsplash.h"

static void func_02336E7C()
{
    PAINTSPLASH_FUNC(0x02336E7C, void);
    gabi::call<void>(0x02336940, 0);
}

VERIFY(0x02336E7C, func_02336E7C);

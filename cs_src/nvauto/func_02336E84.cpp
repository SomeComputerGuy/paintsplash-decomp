#include "paintsplash.h"

static void func_02336E84()
{
    PAINTSPLASH_FUNC(0x02336E84, void);
    gabi::call<void>(0x02336A8C, 0);
}

VERIFY(0x02336E84, func_02336E84);

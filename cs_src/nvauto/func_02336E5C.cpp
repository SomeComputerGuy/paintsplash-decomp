#include "paintsplash.h"

static void func_02336E5C()
{
    PAINTSPLASH_FUNC(0x02336E5C, void);
    gabi::call<void>(0x02335F10, 0);
}

VERIFY(0x02336E5C, func_02336E5C);

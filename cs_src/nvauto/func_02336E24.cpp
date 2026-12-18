#include "paintsplash.h"

static void func_02336E24()
{
    PAINTSPLASH_FUNC(0x02336E24, void);
    gabi::call<void>(0x02335200, 0);
}

VERIFY(0x02336E24, func_02336E24);

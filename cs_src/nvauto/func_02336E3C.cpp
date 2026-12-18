#include "paintsplash.h"

static void func_02336E3C()
{
    PAINTSPLASH_FUNC(0x02336E3C, void);
    gabi::call<void>(0x02335758, 0);
}

VERIFY(0x02336E3C, func_02336E3C);

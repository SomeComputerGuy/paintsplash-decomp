#include "paintsplash.h"

static void func_02336E4C()
{
    PAINTSPLASH_FUNC(0x02336E4C, void);
    gabi::call<void>(0x02335BBC, 0);
}

VERIFY(0x02336E4C, func_02336E4C);

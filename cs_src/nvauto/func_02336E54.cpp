#include "paintsplash.h"

static void func_02336E54()
{
    PAINTSPLASH_FUNC(0x02336E54, void);
    gabi::call<void>(0x02335DEC, 0);
}

VERIFY(0x02336E54, func_02336E54);

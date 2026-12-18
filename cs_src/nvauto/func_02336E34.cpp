#include "paintsplash.h"

static void func_02336E34()
{
    PAINTSPLASH_FUNC(0x02336E34, void);
    gabi::call<void>(0x02335650, 0);
}

VERIFY(0x02336E34, func_02336E34);

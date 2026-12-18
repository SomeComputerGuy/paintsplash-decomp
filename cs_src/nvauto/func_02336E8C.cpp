#include "paintsplash.h"

static void func_02336E8C()
{
    PAINTSPLASH_FUNC(0x02336E8C, void);
    gabi::call<void>(0x02336C04, 0);
}

VERIFY(0x02336E8C, func_02336E8C);

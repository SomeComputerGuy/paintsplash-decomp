#include "paintsplash.h"

static u32 getPtr1002E300_022B040C()
{
    PAINTSPLASH_FUNC(0x022B040C, u32);
    return 0x1002E300u;
}

VERIFY(0x022B040C, getPtr1002E300_022B040C);

#include "paintsplash.h"

static u32 getAddress10038000_02333FDC()
{
    PAINTSPLASH_FUNC(0x02333FDC, u32);
    return 0x10038000u;
}

VERIFY(0x02333FDC, getAddress10038000_02333FDC);

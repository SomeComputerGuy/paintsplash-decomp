#include "paintsplash.h"

static u32 getGlobalAddress_02675A24()
{
    PAINTSPLASH_FUNC(0x02675A24, u32);
    return 0x10095890u;
}

VERIFY(0x02675A24, getGlobalAddress_02675A24);

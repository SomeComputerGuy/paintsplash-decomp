#include "paintsplash.h"

static u32 getGlobal100AD9E4_02706000()
{
    PAINTSPLASH_FUNC(0x02706000, u32);
    return 0x100AD9E4u;
}

VERIFY(0x02706000, getGlobal100AD9E4_02706000);

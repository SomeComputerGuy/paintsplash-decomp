#include "paintsplash.h"

static u32 getAddr1008EE48_02614534()
{
    PAINTSPLASH_FUNC(0x02614534, u32);
    return 0x1008EE48u;
}

VERIFY(0x02614534, getAddr1008EE48_02614534);

#include "paintsplash.h"

static u32 getFieldAddress0x24_02376034(u32 self)
{
    PAINTSPLASH_FUNC(0x02376034, u32, self);
    return self + 0x24u;
}

VERIFY(0x02376034, getFieldAddress0x24_02376034);

#include "paintsplash.h"

static u32 getSelfPlus24_02616A64(u32 self)
{
    PAINTSPLASH_FUNC(0x02616A64, u32, self);
    return self + 0x24u;
}

VERIFY(0x02616A64, getSelfPlus24_02616A64);

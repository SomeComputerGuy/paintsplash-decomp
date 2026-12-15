#include "paintsplash.h"

static u32 isBit16SetAfterInnerCall_022C1640(u32 self)
{
    PAINTSPLASH_FUNC(0x022C1640, u32, self);
    u32 inner = gabi::call<u32>(0x02261E6C, self);
    return (gabi::load<u32>(inner + 0x24u) >> 16) & 1u;
}

VERIFY(0x022C1640, isBit16SetAfterInnerCall_022C1640);

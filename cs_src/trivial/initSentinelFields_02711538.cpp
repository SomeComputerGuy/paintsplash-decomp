#include "paintsplash.h"

struct Object02711538 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02711538, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02711538, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02711538, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02711538, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02711538, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02711538, mField0x14, 0x14);

static void initSentinelFields_02711538(Object02711538* self)
{
    PAINTSPLASH_FUNC(0x02711538, void, self);
    self->mField0xC = 0; self->mField0x10 = 0xFFFFFFFFu; self->mField0x4 = 0; self->mField0x14 = 0xFFFFFFFFu; self->mField0x8 = 0; self->mField0x0 = 0;
}

VERIFY(0x02711538, initSentinelFields_02711538);

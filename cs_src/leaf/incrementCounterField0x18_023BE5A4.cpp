#include "paintsplash.h"

struct Counter023BE5A4 {
    u8 _pad0x18[0x18];
    be<u32> mCounter;
};

PAINTSPLASH_OFFSET(Counter023BE5A4, mCounter, 0x18);

static u32 incrementCounterField0x18_023BE5A4(Counter023BE5A4* self)
{
    PAINTSPLASH_FUNC(0x023BE5A4, u32, self);
    ++self->mCounter;
    return 0xFFFFu;
}

VERIFY(0x023BE5A4, incrementCounterField0x18_023BE5A4);

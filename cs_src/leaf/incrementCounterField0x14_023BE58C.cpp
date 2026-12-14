#include "paintsplash.h"

struct Counter023BE58C {
    u8 _pad0x14[0x14];
    be<u32> mCounter;
};

PAINTSPLASH_OFFSET(Counter023BE58C, mCounter, 0x14);

static u32 incrementCounterField0x14_023BE58C(Counter023BE58C* self)
{
    PAINTSPLASH_FUNC(0x023BE58C, u32, self);
    ++self->mCounter;
    return 0xFFFFu;
}

VERIFY(0x023BE58C, incrementCounterField0x14_023BE58C);

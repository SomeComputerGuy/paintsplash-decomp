#include "paintsplash.h"

struct CounterHolder022B792C {
    u8 _pad0x34[0x34];
    be<u32> mCounter0x34;
};

PAINTSPLASH_OFFSET(CounterHolder022B792C, mCounter0x34, 0x34);

static void incrementCounter0x34_022B792C(CounterHolder022B792C* self)
{
    PAINTSPLASH_FUNC(0x022B792C, void, self);
    self->mCounter0x34 = self->mCounter0x34.get() + 1u;
}

VERIFY(0x022B792C, incrementCounter0x34_022B792C);

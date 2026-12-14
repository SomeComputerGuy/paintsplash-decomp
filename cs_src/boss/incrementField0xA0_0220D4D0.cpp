#include "paintsplash.h"

struct Counters0220D4D0 {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
};

struct PlayReport0220D4D0 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D4D0> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D4D0, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D4D0, mField0xA0, 0xA0);

static void incrementField0xA0_0220D4D0(PlayReport0220D4D0* self)
{
    PAINTSPLASH_FUNC(0x0220D4D0, void, self);
    self->mCounters->mField0xA0 += 1;
}

VERIFY(0x0220D4D0, incrementField0xA0_0220D4D0);

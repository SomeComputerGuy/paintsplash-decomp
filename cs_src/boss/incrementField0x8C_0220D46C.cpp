#include "paintsplash.h"

struct Counters0220D46C {
    u8 _pad0x8C[0x8C];
    be<u32> mField0x8C;
};

struct PlayReport0220D46C {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D46C> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D46C, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D46C, mField0x8C, 0x8C);

static void incrementField0x8C_0220D46C(PlayReport0220D46C* self)
{
    PAINTSPLASH_FUNC(0x0220D46C, void, self);
    self->mCounters->mField0x8C += 1;
}

VERIFY(0x0220D46C, incrementField0x8C_0220D46C);

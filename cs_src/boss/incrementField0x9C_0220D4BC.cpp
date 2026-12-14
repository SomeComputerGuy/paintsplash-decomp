#include "paintsplash.h"

struct Counters0220D4BC {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

struct PlayReport0220D4BC {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D4BC> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D4BC, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D4BC, mField0x9C, 0x9C);

static void incrementField0x9C_0220D4BC(PlayReport0220D4BC* self)
{
    PAINTSPLASH_FUNC(0x0220D4BC, void, self);
    self->mCounters->mField0x9C += 1;
}

VERIFY(0x0220D4BC, incrementField0x9C_0220D4BC);

#include "paintsplash.h"

struct Counters0220D354 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

struct PlayReport0220D354 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D354> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D354, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D354, mField0x20, 0x20);

static void incrementField0x20_0220D354(PlayReport0220D354* self)
{
    PAINTSPLASH_FUNC(0x0220D354, void, self);
    self->mCounters->mField0x20 += 1;
}

VERIFY(0x0220D354, incrementField0x20_0220D354);

#include "paintsplash.h"

struct Counters0220D4A8 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

struct PlayReport0220D4A8 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D4A8> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D4A8, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D4A8, mField0x98, 0x98);

static void incrementField0x98_0220D4A8(PlayReport0220D4A8* self)
{
    PAINTSPLASH_FUNC(0x0220D4A8, void, self);
    self->mCounters->mField0x98 += 1;
}

VERIFY(0x0220D4A8, incrementField0x98_0220D4A8);

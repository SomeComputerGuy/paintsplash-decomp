#include "paintsplash.h"

struct Counters0220D494 {
    u8 _pad0x94[0x94];
    be<u32> mField0x94;
};

struct PlayReport0220D494 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D494> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D494, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D494, mField0x94, 0x94);

static void incrementField0x94_0220D494(PlayReport0220D494* self)
{
    PAINTSPLASH_FUNC(0x0220D494, void, self);
    self->mCounters->mField0x94 += 1;
}

VERIFY(0x0220D494, incrementField0x94_0220D494);

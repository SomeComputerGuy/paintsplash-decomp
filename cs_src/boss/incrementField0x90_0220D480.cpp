#include "paintsplash.h"

struct Counters0220D480 {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
};

struct PlayReport0220D480 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D480> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D480, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D480, mField0x90, 0x90);

static void incrementField0x90_0220D480(PlayReport0220D480* self)
{
    PAINTSPLASH_FUNC(0x0220D480, void, self);
    self->mCounters->mField0x90 += 1;
}

VERIFY(0x0220D480, incrementField0x90_0220D480);

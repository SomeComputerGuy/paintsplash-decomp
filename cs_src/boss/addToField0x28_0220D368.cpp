#include "paintsplash.h"

struct Counters0220D368 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

struct PlayReport0220D368 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D368> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D368, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D368, mField0x28, 0x28);

static void addToField0x28_0220D368(PlayReport0220D368* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x0220D368, void, self, amount);
    self->mCounters->mField0x28 += amount;
}

VERIFY(0x0220D368, addToField0x28_0220D368);

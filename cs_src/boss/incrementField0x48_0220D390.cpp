#include "paintsplash.h"

struct Counters0220D390 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

struct PlayReport0220D390 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D390> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D390, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D390, mField0x48, 0x48);

static void incrementField0x48_0220D390(PlayReport0220D390* self)
{
    PAINTSPLASH_FUNC(0x0220D390, void, self);
    self->mCounters->mField0x48 += 1;
}

VERIFY(0x0220D390, incrementField0x48_0220D390);

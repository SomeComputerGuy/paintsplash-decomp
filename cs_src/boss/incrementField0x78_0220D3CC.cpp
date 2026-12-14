#include "paintsplash.h"

struct Counters0220D3CC {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct PlayReport0220D3CC {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D3CC> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D3CC, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D3CC, mField0x78, 0x78);

static void incrementField0x78_0220D3CC(PlayReport0220D3CC* self)
{
    PAINTSPLASH_FUNC(0x0220D3CC, void, self);
    self->mCounters->mField0x78 += 1;
}

VERIFY(0x0220D3CC, incrementField0x78_0220D3CC);

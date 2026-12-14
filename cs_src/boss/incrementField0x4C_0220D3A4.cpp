#include "paintsplash.h"

struct Counters0220D3A4 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

struct PlayReport0220D3A4 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D3A4> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D3A4, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D3A4, mField0x4C, 0x4C);

static void incrementField0x4C_0220D3A4(PlayReport0220D3A4* self)
{
    PAINTSPLASH_FUNC(0x0220D3A4, void, self);
    self->mCounters->mField0x4C += 1;
}

VERIFY(0x0220D3A4, incrementField0x4C_0220D3A4);

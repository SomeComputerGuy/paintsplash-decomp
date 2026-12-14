#include "paintsplash.h"

struct Counters0220D3E0 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

struct PlayReport0220D3E0 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D3E0> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D3E0, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D3E0, mField0x7C, 0x7C);

static void incrementField0x7C_0220D3E0(PlayReport0220D3E0* self)
{
    PAINTSPLASH_FUNC(0x0220D3E0, void, self);
    self->mCounters->mField0x7C += 1;
}

VERIFY(0x0220D3E0, incrementField0x7C_0220D3E0);

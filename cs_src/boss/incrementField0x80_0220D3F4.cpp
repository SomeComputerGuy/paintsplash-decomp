#include "paintsplash.h"

struct Counters0220D3F4 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

struct PlayReport0220D3F4 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D3F4> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D3F4, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D3F4, mField0x80, 0x80);

static void incrementField0x80_0220D3F4(PlayReport0220D3F4* self)
{
    PAINTSPLASH_FUNC(0x0220D3F4, void, self);
    self->mCounters->mField0x80 += 1;
}

VERIFY(0x0220D3F4, incrementField0x80_0220D3F4);

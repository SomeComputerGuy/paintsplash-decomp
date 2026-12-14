#include "paintsplash.h"

struct Counters0220D3B8 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
};

struct PlayReport0220D3B8 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D3B8> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D3B8, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D3B8, mField0x74, 0x74);

static void incrementField0x74_0220D3B8(PlayReport0220D3B8* self)
{
    PAINTSPLASH_FUNC(0x0220D3B8, void, self);
    self->mCounters->mField0x74 += 1;
}

VERIFY(0x0220D3B8, incrementField0x74_0220D3B8);

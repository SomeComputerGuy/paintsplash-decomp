#include "paintsplash.h"

struct Counters0220D37C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct PlayReport0220D37C {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D37C> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D37C, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D37C, mField0x2C, 0x2C);

static void addToField0x2C_0220D37C(PlayReport0220D37C* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x0220D37C, void, self, amount);
    self->mCounters->mField0x2C += amount;
}

VERIFY(0x0220D37C, addToField0x2C_0220D37C);

#include "paintsplash.h"

struct TripleU32Fields02474F90 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TripleU32Fields02474F90, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TripleU32Fields02474F90, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TripleU32Fields02474F90, mField0x8, 0x8);

static void zeroThreeU32Fields_02474F90(TripleU32Fields02474F90* self)
{
    PAINTSPLASH_FUNC(0x02474F90, void, self);
    if (self == nullptr) return;
    self->mField0x0 = 0u, self->mField0x8 = 0u, self->mField0x4 = 0u;
}

VERIFY(0x02474F90, zeroThreeU32Fields_02474F90);

#include "paintsplash.h"

struct Object026F1A98 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Object026F1A98, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F1A98, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026F1A98, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026F1A98, mField0xC, 0xC);

static void clearFieldsIfByteSet_026F1A98(Object026F1A98* self)
{
    PAINTSPLASH_FUNC(0x026F1A98, void, self);
    if (self->mField0xC == 0) return;
    self->mField0xC = 0; self->mField0x0 = 0; self->mField0x8 = 0; self->mField0x4 = 0;
}

VERIFY(0x026F1A98, clearFieldsIfByteSet_026F1A98);

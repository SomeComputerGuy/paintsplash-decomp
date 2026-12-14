#include "paintsplash.h"

struct Object026F1A78 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Object026F1A78, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F1A78, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026F1A78, mField0x8, 0x8);

static void resetFieldsIfByte0x8Set_026F1A78(Object026F1A78* self)
{
    PAINTSPLASH_FUNC(0x026F1A78, void, self);
    if (self->mField0x8 == 0) return;
    self->mField0x0 = self->mField0x4 = self->mField0x8 = 0;
}

VERIFY(0x026F1A78, resetFieldsIfByte0x8Set_026F1A78);

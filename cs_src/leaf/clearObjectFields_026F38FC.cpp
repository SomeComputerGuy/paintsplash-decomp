#include "paintsplash.h"

struct ClearableObject026F38FC {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x30[0x50 - 0x30];
    be<u32> mField0x50;
    be<u32> mField0x54;
    u8 _pad0x58[0x5C - 0x58];
    be<u8> mField0x5C;
};

PAINTSPLASH_OFFSET(ClearableObject026F38FC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(ClearableObject026F38FC, mField0x50, 0x50);
PAINTSPLASH_OFFSET(ClearableObject026F38FC, mField0x54, 0x54);
PAINTSPLASH_OFFSET(ClearableObject026F38FC, mField0x5C, 0x5C);

static void clearObjectFields_026F38FC(ClearableObject026F38FC* self)
{
    PAINTSPLASH_FUNC(0x026F38FC, void, self);
    self->mField0x2C = 0u; self->mField0x5C = 0u; self->mField0x54 = 0u; self->mField0x50 = 0u;
}

VERIFY(0x026F38FC, clearObjectFields_026F38FC);

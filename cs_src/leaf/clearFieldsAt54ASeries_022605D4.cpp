#include "paintsplash.h"

struct Object022605D4 {
    u8 _pad0x54A[0x54A];
    be<u8> mField0x54A;
    be<u8> mField0x54B;
    u8 _padTo550[0x550 - 0x54C];
    be<u32> mField0x550;
    be<u8> mField0x554;
};

PAINTSPLASH_OFFSET(Object022605D4, mField0x54A, 0x54A);
PAINTSPLASH_OFFSET(Object022605D4, mField0x54B, 0x54B);
PAINTSPLASH_OFFSET(Object022605D4, mField0x550, 0x550);
PAINTSPLASH_OFFSET(Object022605D4, mField0x554, 0x554);

static void clearFieldsAt54ASeries_022605D4(Object022605D4* self)
{
    PAINTSPLASH_FUNC(0x022605D4, void, self);
    self->mField0x550 = 0u, self->mField0x554 = 0u;
    if (self->mField0x54B == 0u)
        return;
    self->mField0x54B = 0u, self->mField0x54A = 1u;
}

VERIFY(0x022605D4, clearFieldsAt54ASeries_022605D4);

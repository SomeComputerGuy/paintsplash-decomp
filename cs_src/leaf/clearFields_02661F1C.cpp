#include "paintsplash.h"

struct ClearFields02661F1C {
    u8 _pad0x0[0x10];
    be<u8> mField0x10;
    u8 _pad0x11[3];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mArray0x1C[5];
};

PAINTSPLASH_OFFSET(ClearFields02661F1C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ClearFields02661F1C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ClearFields02661F1C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ClearFields02661F1C, mArray0x1C, 0x1C);

static void clearFields_02661F1C(ClearFields02661F1C* self)
{
    PAINTSPLASH_FUNC(0x02661F1C, void, self);
    self->mField0x14 = 0, self->mField0x10 = 0, self->mField0x18 = 0, self->mArray0x1C[0] = 0, self->mArray0x1C[1] = 0, self->mArray0x1C[2] = 0, self->mArray0x1C[3] = 0, self->mArray0x1C[4] = 0;
}

VERIFY(0x02661F1C, clearFields_02661F1C);

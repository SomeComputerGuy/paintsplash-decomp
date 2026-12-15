#include "paintsplash.h"

struct Obj02733DFC {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    u8 _pad0x4C[0x4];
    be<u32> mField0x50;
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Obj02733DFC, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Obj02733DFC, mField0x54, 0x54);

static void clearFields_02733DFC(Obj02733DFC* self)
{
    PAINTSPLASH_FUNC(0x02733DFC, void, self);
    self->mField0x38 = 0; self->mField0x54 = 0; self->mField0x40 = 0; self->mField0x44 = 0; self->mField0x3C = 0; self->mField0x50 = 0; self->mField0x48 = 0;
}

VERIFY(0x02733DFC, clearFields_02733DFC);

#include "paintsplash.h"

struct Obj0271E6DC {
    u8 _pad0x38[0x38];
    be<u16> mField0x38;
    u8 _pad0x3A[2];
    be<u32> mField0x3C;
    be<u16> mField0x40;
};

PAINTSPLASH_OFFSET(Obj0271E6DC, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Obj0271E6DC, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Obj0271E6DC, mField0x40, 0x40);

static void clearFields0x38_0x3C_0x40_0271E6DC(Obj0271E6DC* self)
{
    PAINTSPLASH_FUNC(0x0271E6DC, void, self);
    self->mField0x38 = 0; self->mField0x3C = 0; self->mField0x40 = 0;
}

VERIFY(0x0271E6DC, clearFields0x38_0x3C_0x40_0271E6DC);

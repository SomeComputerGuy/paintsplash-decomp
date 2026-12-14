#include "paintsplash.h"

struct Owner021DEB38 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x41F8 - 0xC];
    be<u32> mField0x41F8;
    be<u32> mField0x41FC;
    be<u32> mField0x4200;
};

PAINTSPLASH_OFFSET(Owner021DEB38, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner021DEB38, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner021DEB38, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Owner021DEB38, mField0x41F8, 0x41F8);
PAINTSPLASH_OFFSET(Owner021DEB38, mField0x41FC, 0x41FC);
PAINTSPLASH_OFFSET(Owner021DEB38, mField0x4200, 0x4200);
PAINTSPLASH_SIZE(Owner021DEB38, 0x4204);

static void copyFieldsTo0x41F8_021DEB38(Owner021DEB38* self)
{
    PAINTSPLASH_FUNC(0x021DEB38, void, self);
    self->mField0x41F8 = self->mField0x0; self->mField0x41FC = self->mField0x4; self->mField0x4200 = self->mField0x8;
}

VERIFY(0x021DEB38, copyFieldsTo0x41F8_021DEB38);

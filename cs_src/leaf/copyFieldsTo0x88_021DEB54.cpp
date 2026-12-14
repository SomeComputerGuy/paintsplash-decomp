#include "paintsplash.h"

struct Owner021DEB54 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x88 - 0xC];
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
};

PAINTSPLASH_OFFSET(Owner021DEB54, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner021DEB54, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner021DEB54, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Owner021DEB54, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Owner021DEB54, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Owner021DEB54, mField0x90, 0x90);
PAINTSPLASH_SIZE(Owner021DEB54, 0x94);

static void copyFieldsTo0x88_021DEB54(Owner021DEB54* self)
{
    PAINTSPLASH_FUNC(0x021DEB54, void, self);
    self->mField0x88 = self->mField0x0; self->mField0x8C = self->mField0x4; self->mField0x90 = self->mField0x8;
}

VERIFY(0x021DEB54, copyFieldsTo0x88_021DEB54);

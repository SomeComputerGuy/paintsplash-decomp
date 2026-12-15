#include "paintsplash.h"

struct ExtendedObject02431C48 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    u8 _pad0x38[0x3C];
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x20, 0x20);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x24, 0x24);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x28, 0x28);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x30, 0x30);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x34, 0x34);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x74, 0x74);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x78, 0x78);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(ExtendedObject02431C48, mField0x80, 0x80);

static void initExtendedObject_02431C48(u32 unused, ExtendedObject02431C48* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02431C48, void, unused, self, first, second, third);
    self->mField0x4 = first; self->mField0x8 = second; self->mField0x18 = 0; self->mField0xC = 1; self->mField0x20 = 0; self->mField0x1C = 1; self->mField0x34 = 0; self->mField0x80 = 1; self->mField0x74 = 0; self->mField0x7C = 0; self->mField0x10 = 1; self->mField0x0 = 5; self->mField0x78 = 1; self->mField0x30 = 0; self->mField0x14 = third; self->mField0x28 = 0; self->mField0x2C = 0; self->mField0x24 = 0;

}

VERIFY(0x02431C48, initExtendedObject_02431C48);

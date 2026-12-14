#include "paintsplash.h"

struct Inner023AE7EC {
    u8 _pad0x128[0x128];
    be<u32> mField0x128;
    u8 _pad0x168[0x3C];
    be<u32> mField0x168;
    be<u32> mField0x16C;
    be<u32> mField0x170;
    be<u32> mField0x174;
};

struct Holder023AE7EC {
    u8 _pad0xE0[0xE0];
    gptr<Inner023AE7EC> mField0xE0;
};

PAINTSPLASH_OFFSET(Inner023AE7EC, mField0x128, 0x128);
PAINTSPLASH_OFFSET(Inner023AE7EC, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Inner023AE7EC, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Inner023AE7EC, mField0x170, 0x170);
PAINTSPLASH_OFFSET(Inner023AE7EC, mField0x174, 0x174);
PAINTSPLASH_OFFSET(Holder023AE7EC, mField0xE0, 0xE0);

static void initInnerFields_023AE7EC(Holder023AE7EC* self)
{
    PAINTSPLASH_FUNC(0x023AE7EC, void, self);
    Inner023AE7EC* inner;
    self->mField0xE0->mField0x128 = 3, inner = self->mField0xE0, inner->mField0x170 = inner->mField0x168, inner->mField0x174 = inner->mField0x16C;
}

VERIFY(0x023AE7EC, initInnerFields_023AE7EC);

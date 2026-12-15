#include "paintsplash.h"

struct Sub022EC00C {
    u8 _pad0x5D[0x5D];
    be<u8> mField0x5D;
    be<u8> mField0x5E;
};

struct Self022EC00C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    u8 _pad0x978[0x948];
    gptr<Sub022EC00C> mSub0x978;
    u8 _pad0xB58[0x1DC];
    be<u32> mFlags0xB58;
    u8 _pad0xC12[0xB6];
    be<u8> mField0xC12;
};

PAINTSPLASH_OFFSET(Sub022EC00C, mField0x5D, 0x5D);
PAINTSPLASH_OFFSET(Sub022EC00C, mField0x5E, 0x5E);
PAINTSPLASH_OFFSET(Self022EC00C, mSub0x978, 0x978);
PAINTSPLASH_OFFSET(Self022EC00C, mFlags0xB58, 0xB58);
PAINTSPLASH_OFFSET(Self022EC00C, mField0xC12, 0xC12);

static void updateFlags_022EC00C(Self022EC00C* self)
{
    PAINTSPLASH_FUNC(0x022EC00C, void, self);
    self->mField0xC12 = 1u;
    gabi::store<u32>(gabi::call<u32>(0x0225B5D8, self) + 0x2Cu, 0x0001C0BEu);
    gabi::store<u32>(gabi::call<u32>(0x0225B5D8, self) + 0x28u, 0x6203u);
    u32 flags = self->mFlags0xB58 & 0xFFFFFFFEu;
    if (self->mSub0x978.get()->mField0x5D != 0) {
        flags = flags | 4u;
    } else {
        flags = flags & 0xFFFFFFFBu;
    }
    if (self->mSub0x978.get()->mField0x5E == 0) {
        flags = flags & 0xFFFFFFF7u;
    } else {
        flags = flags | 8u;
    }
    self->mFlags0xB58 = flags;
}

VERIFY(0x022EC00C, updateFlags_022EC00C);

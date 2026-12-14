#include "paintsplash.h"

struct Inner024347EC {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Inner024347EC, mField0x18, 0x18);

struct Self024347EC {
    u8 _pad0xA4[0xA4];
    be<u16> mField0xA4;
    u8 _pad0xA6[0xAC - 0xA6];
    gptr<Inner024347EC> mInner0xAC;
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Self024347EC, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Self024347EC, mInner0xAC, 0xAC);
PAINTSPLASH_OFFSET(Self024347EC, mField0xB0, 0xB0);

static u32 startThreadIfIdleField0xB0_024347EC(Self024347EC* self)
{
    PAINTSPLASH_FUNC(0x024347EC, u32, self);
    if (self->mField0xB0 == 0) {
        return 1;
    }
    self->mField0xA4 = (u16)self->mInner0xAC->mField0x18;
    return gabi::call<u32>(0x024378E0, self);
}

VERIFY(0x024347EC, startThreadIfIdleField0xB0_024347EC);

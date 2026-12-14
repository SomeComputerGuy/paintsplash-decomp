#include "paintsplash.h"

struct Inner02436478 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Inner02436478, mField0x18, 0x18);

struct Self02436478 {
    u8 _pad0xA4[0xA4];
    be<u16> mField0xA4;
    u8 _pad0xA6[0xAC - 0xA6];
    gptr<Inner02436478> mInner0xAC;
    u8 _pad0xB0[0xB4 - 0xB0];
    be<s16> mField0xB4;
};

PAINTSPLASH_OFFSET(Self02436478, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Self02436478, mInner0xAC, 0xAC);
PAINTSPLASH_OFFSET(Self02436478, mField0xB4, 0xB4);

static u32 startThreadIfField0xB4Positive_02436478(Self02436478* self)
{
    PAINTSPLASH_FUNC(0x02436478, u32, self);
    if ((s32)self->mField0xB4 <= 0) {
        return 1;
    }
    self->mField0xA4 = (u16)self->mInner0xAC->mField0x18;
    return gabi::call<u32>(0x024378E0, self);
}

VERIFY(0x02436478, startThreadIfField0xB4Positive_02436478);

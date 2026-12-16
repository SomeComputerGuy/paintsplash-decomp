#include "paintsplash.h"

struct Self02434788 {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
    be<u32> mReserved0xB4;
    be<u32> mField0xB8;
    be<u32> mResult0xBC;
    be<u32> mField0xC0;
    u8 _pad0xB5C[0xB5C - 0xC4];
    be<s32> mState0xB5C;
    u8 _pad0x11A8[0x11A8 - 0xB60];
    be<u32> mField0x11A8;
};

PAINTSPLASH_OFFSET(Self02434788, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Self02434788, mResult0xBC, 0xBC);
PAINTSPLASH_OFFSET(Self02434788, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Self02434788, mState0xB5C, 0xB5C);
PAINTSPLASH_OFFSET(Self02434788, mField0x11A8, 0x11A8);

static void refresh02434788(Self02434788* self)
{
    PAINTSPLASH_FUNC(0x02434788, void, self);
    if (self->mState0xB5C == -1) {
        return;
    }
    if (self->mField0xB0 != 0) {
        self->mResult0xBC = gabi::call<u32>(0x0267D3E4, (u32)self->mField0xC0);
        self->mField0x11A8 = 5, self->mField0xB0 = 0;
    }
    self->mState0xB5C = -1;
}

VERIFY(0x02434788, refresh02434788);

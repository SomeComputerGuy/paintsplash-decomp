#include "paintsplash.h"

struct Self021AB4D8 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
    u8 _pad0x2[0x252];
    be<u32> mField0x254;
};

PAINTSPLASH_OFFSET(Self021AB4D8, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Self021AB4D8, mField0x254, 0x254);

static void maybeCallPair_021AB4D8(Self021AB4D8* self)
{
    PAINTSPLASH_FUNC(0x021AB4D8, void, self);
    if ((u32)self->mField0x1 == 0u) {
        return;
    }
    if ((s32)self->mField0x254 == 1) {
        gabi::call<void>(0x021AB3C0, self);
    }
    gabi::call<void>(0x0217AE3C, self);
}

VERIFY(0x021AB4D8, maybeCallPair_021AB4D8);

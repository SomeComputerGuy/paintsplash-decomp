#include "paintsplash.h"

struct BitHolder02717274 {
    u8 _pad0x7E[0x7E];
    be<u16> mField0x7E;
};

PAINTSPLASH_OFFSET(BitHolder02717274, mField0x7E, 0x7E);

static u32 highestBitTableLookup_02717274(const BitHolder02717274* self)
{
    PAINTSPLASH_FUNC(0x02717274, u32, self);
    u32 highest = 0, bits = self->mField0x7E;
    for (u32 i = 0; i < 8; i++) {
        if ((bits & 1u) != 0)
            highest = i;
        bits >>= 1;
    }
    if (highest > 6)
        return 0x2FA8u;
    return gabi::load<u16>(0x100AFC78u + highest * 2);
}

VERIFY(0x02717274, highestBitTableLookup_02717274);

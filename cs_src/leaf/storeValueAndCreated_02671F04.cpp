#include "paintsplash.h"

struct Self02671F04 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
    be<u64> mPair0xA0;
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Self02671F04, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self02671F04, mPair0xA0, 0xA0);
PAINTSPLASH_OFFSET(Self02671F04, mField0xA8, 0xA8);

static u32 storeValueAndCreated_02671F04(Self02671F04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02671F04, u32, self, value);
    u32 stored = self->mField0x9C;
    u32 result = (self->mPair0xA0 = (u64)value << 32, gabi::call<u32>(0x026425B8u, stored, value));
    self->mField0xA8 = result;
    return result;
}

VERIFY(0x02671F04, storeValueAndCreated_02671F04);

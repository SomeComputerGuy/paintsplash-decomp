#include "paintsplash.h"

struct Self021DDD70 {
    be<u32> mField0x0;
    u8 _pad0xC[8];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self021DDD70, mField0xC, 0xC);

static void storeValueAndCreateIfNonZero_021DDD70(Self021DDD70* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021DDD70, void, self, value);
    self->mField0x0 = value;
    if (value != 0) {
        u32 created = gabi::call<u32>(0x02745FEC, 0u, value, 0x144u, 0x021DDE78u);
        self->mField0xC = created;
    }
}

VERIFY(0x021DDD70, storeValueAndCreateIfNonZero_021DDD70);

#include "paintsplash.h"

struct Obj0214E3B8 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
};

PAINTSPLASH_OFFSET(Obj0214E3B8, mField0x2EC, 0x2EC);

static u32 call02264204WithField0x2ECIfNonZero_0214E3B8(Obj0214E3B8* self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x0214E3B8, u32, self, argumentR4, argumentR5);
    u32 fieldValue = self->mField0x2EC.get();
    if (fieldValue == 0) return fieldValue;
    return gabi::call<u32>(0x02264204, fieldValue, argumentR4, argumentR5, 0u);
}

VERIFY(0x0214E3B8, call02264204WithField0x2ECIfNonZero_0214E3B8);

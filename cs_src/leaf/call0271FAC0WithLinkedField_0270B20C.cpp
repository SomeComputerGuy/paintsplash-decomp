#include "paintsplash.h"

struct Inner0270B20C {
    be<u32> mField0x0;
};

struct Self0270B20C {
    u8 _pad0x34[0x34];
    gptr<Inner0270B20C> mLinked0x34;
};

PAINTSPLASH_OFFSET(Self0270B20C, mLinked0x34, 0x34);
PAINTSPLASH_OFFSET(Inner0270B20C, mField0x0, 0x0);

static u32 call0271FAC0WithLinkedField_0270B20C(Self0270B20C* self, u32 argumentR4, u32 argumentR5, u32 argumentR6, u32 argumentR7)
{
    PAINTSPLASH_FUNC(0x0270B20C, u32, self, argumentR4, argumentR5, argumentR6, argumentR7);
    return gabi::call<u32>(0x0271FAC0, self->mLinked0x34->mField0x0.get(), argumentR4, argumentR5, argumentR6, argumentR7);
}

VERIFY(0x0270B20C, call0271FAC0WithLinkedField_0270B20C);

#include "paintsplash.h"

struct Object021BD06C {
    u8 _pad0x2BB8[0x2BB8];
    be<u32> mFirst0x2BB8;
    be<u32> mSecond0x2BBC;
};

PAINTSPLASH_OFFSET(Object021BD06C, mFirst0x2BB8, 0x2BB8);
PAINTSPLASH_OFFSET(Object021BD06C, mSecond0x2BBC, 0x2BBC);

static u32 getBoolFromPair_021BD06C(Object021BD06C* self)
{
    PAINTSPLASH_FUNC(0x021BD06C, u32, self);
    if ((self->mFirst0x2BB8 | self->mSecond0x2BBC) == 0u) return 0u;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    if (resolved == 0u) return 0u;
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    u32 result = gabi::call<u32>(0x02166D30, gabi::call<u32>(0x02134BE0, resolved));
    return result != 0u ? 1u : 0u;
}

VERIFY(0x021BD06C, getBoolFromPair_021BD06C);

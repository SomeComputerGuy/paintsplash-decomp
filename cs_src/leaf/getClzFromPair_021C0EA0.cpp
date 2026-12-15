#include "paintsplash.h"

struct Object021C0EA0 {
    u8 _pad0x2BB8[0x2BB8];
    be<u32> mFirst0x2BB8;
    be<u32> mSecond0x2BBC;
};

PAINTSPLASH_OFFSET(Object021C0EA0, mFirst0x2BB8, 0x2BB8);
PAINTSPLASH_OFFSET(Object021C0EA0, mSecond0x2BBC, 0x2BBC);

static u32 getClzFromPair_021C0EA0(Object021C0EA0* self)
{
    PAINTSPLASH_FUNC(0x021C0EA0, u32, self);
    if ((self->mFirst0x2BB8 | self->mSecond0x2BBC) == 0u) return 1u;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    if (resolved == 0u) return 1u;
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    u32 result = gabi::call<u32>(0x02166D30, gabi::call<u32>(0x02134BE0, resolved));
    u32 leadingZeros = result != 0u ? (u32)__builtin_clz(result) : 32u; u32 rotated = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    return rotated;
}

VERIFY(0x021C0EA0, getClzFromPair_021C0EA0);

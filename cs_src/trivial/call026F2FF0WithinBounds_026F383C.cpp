#include "paintsplash.h"

struct Object026F383C {
    u8 _pad0x24[0x24];
    be<u8> mField0x24;
    u8 _pad0x198[0x198 - 0x25];
    be<u32> mField0x198;
};

PAINTSPLASH_OFFSET(Object026F383C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object026F383C, mField0x198, 0x198);

static void call026F2FF0WithinBounds_026F383C(Object026F383C* self, u32 lowerBound, u32 upperBound)
{
    PAINTSPLASH_FUNC(0x026F383C, void, self, lowerBound, upperBound);
    if (self->mField0x24 == 0) return;
    if (lowerBound > self->mField0x198) return;
    if (self->mField0x198 > upperBound) return;
    gabi::call<void>(0x026F2FF0, self);
}

VERIFY(0x026F383C, call026F2FF0WithinBounds_026F383C);

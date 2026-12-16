#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0231FA2C);

struct Other0231FA2C {
    u8 _pad0xC1C[0xC1C];
    be<u8> mField0xC1C;
};

PAINTSPLASH_OFFSET(Other0231FA2C, mField0xC1C, 0xC1C);

static void callPairIfFlagClear_0231FA2C(Object0231FA2C* self, Other0231FA2C* other)
{
    PAINTSPLASH_FUNC(0x0231FA2C, void, self, other);
    if ((u32)other->mField0xC1C != 0) return;
    gabi::call<void>(0x022554ACu, self);
    gabi::call<void>(0x022634A0u, self, 0u);
}

VERIFY(0x0231FA2C, callPairIfFlagClear_0231FA2C);

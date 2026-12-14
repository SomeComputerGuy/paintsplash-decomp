#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026EA3A4);

struct Holder026EA3A4 {
    u8 _pad0x2C[0x2C];
    be<u8> mField0x2C;
};

PAINTSPLASH_OFFSET(Holder026EA3A4, mField0x2C, 0x2C);

static void clearField0x2CIfObjectAndOddFlag_026EA3A4(Holder026EA3A4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EA3A4, void, self, flags);
    if (!self) return;
    self->mField0x2C = 0u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EA3A4, clearField0x2CIfObjectAndOddFlag_026EA3A4);

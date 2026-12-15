#include "paintsplash.h"

struct Self023920D4 {
    u8 _pad0x1C[0x1C];
    be<u32> mCallback0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self023920D4, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self023920D4, mField0x20, 0x20);

static void activate023920D4(Self023920D4* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023920D4, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003DF88;
    gabi::call<void>(0x0241413C, (u32)self->mField0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023920D4, activate023920D4);

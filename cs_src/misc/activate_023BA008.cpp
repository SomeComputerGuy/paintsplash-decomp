#include "paintsplash.h"

struct Self023BA008 {
    u8 _pad0x1C[0x1C];
    be<u32> mCallback0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self023BA008, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self023BA008, mField0x20, 0x20);

static void activate023BA008(Self023BA008* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023BA008, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003F910;
    gabi::call<void>(0x0241413C, (u32)self->mField0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023BA008, activate023BA008);

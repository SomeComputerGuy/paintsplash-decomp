#include "paintsplash.h"

struct Self0238BDEC {
    u8 _pad0x1C[0x1C];
    be<u32> mCallback0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self0238BDEC, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self0238BDEC, mField0x20, 0x20);

static void activate0238BDEC(Self0238BDEC* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0238BDEC, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003D248;
    gabi::call<void>(0x0241413C, (u32)self->mField0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0238BDEC, activate0238BDEC);

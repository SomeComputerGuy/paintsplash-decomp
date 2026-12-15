#include "paintsplash.h"

struct Self0238A2C0 {
    u8 _pad0x1C[0x1C];
    be<u32> mCallback0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self0238A2C0, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self0238A2C0, mField0x20, 0x20);

static void activate0238A2C0(Self0238A2C0* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0238A2C0, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003CEB8;
    gabi::call<void>(0x0241413C, (u32)self->mField0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0238A2C0, activate0238A2C0);

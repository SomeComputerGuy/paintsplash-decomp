#include "paintsplash.h"

struct Self023B8EEC {
    u8 _pad0x1C[0x1C];
    be<u32> mCallback0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self023B8EEC, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self023B8EEC, mField0x20, 0x20);

static void activate023B8EEC(Self023B8EEC* self, u32 param)
{
    PAINTSPLASH_FUNC(0x023B8EEC, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x1C = 0x1003F728;
    gabi::call<void>(0x0241413C, (u32)self->mField0x20);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023B8EEC, activate023B8EEC);

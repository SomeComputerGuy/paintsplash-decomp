#include "paintsplash.h"

struct OwnedFields0260B4B8 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0xC[0xC];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(OwnedFields0260B4B8, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(OwnedFields0260B4B8, mField0x40, 0x40);
PAINTSPLASH_OFFSET(OwnedFields0260B4B8, mField0x50, 0x50);

static void releaseOwnedFields_0260B4B8(OwnedFields0260B4B8* self)
{
    PAINTSPLASH_FUNC(0x0260B4B8, void, self);
    u32 first = self->mField0x50.get();
    if (first) {
        gabi::call<void>(0x023763E0, first);
        self->mField0x50 = 0;
    }
    u32 second = self->mField0x3C.get();
    if (second) {
        gabi::call<void>(0x02379830, second);
        self->mField0x3C = 0;
    }
    u32 third = self->mField0x40.get();
    if (third) {
        gabi::call<void>(0x02374F8C, third);
        self->mField0x40 = 0;
    }
}

VERIFY(0x0260B4B8, releaseOwnedFields_0260B4B8);

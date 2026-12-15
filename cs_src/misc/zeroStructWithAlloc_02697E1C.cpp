#include "paintsplash.h"

struct Sub02697E1C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self02697E1C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x20];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    u8 _pad0x3C[0x60];
    Sub02697E1C mSub0x9C;
    be<u32> mField0xA8;
    be<u32> mField0xAC;
    be<u32> mField0xB0;
    be<u32> mField0xB4;
    be<u32> mField0xB8;
};

PAINTSPLASH_OFFSET(Self02697E1C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self02697E1C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self02697E1C, mSub0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self02697E1C, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Self02697E1C, mField0xB8, 0xB8);

static Self02697E1C* zeroStructWithAlloc_02697E1C(Self02697E1C* self)
{
    PAINTSPLASH_FUNC(0x02697E1C, Self02697E1C*, self);
    if (self == nullptr) {
        self = gabi::call<Self02697E1C*>(0x02413DAC, 0xBCu);
        if (self == nullptr)
            return self;
    }
    self->mField0x2C = 0, self->mField0x30 = 0, self->mField0x0 = 0, self->mField0x38 = 0,
    self->mField0x34 = 0, self->mField0x28 = 0, self->mField0x4 = 0;
    u32 subAddress = gabi::ea(self) + 0x9Cu;
    if (subAddress != 0) {
        self->mSub0x9C.mField0x4 = 0, self->mSub0x9C.mField0x0 = 0, self->mSub0x9C.mField0x8 = 0;
    } else {
        Sub02697E1C* allocated = gabi::call<Sub02697E1C*>(0x02413DAC, 0xCu);
        if (allocated != nullptr)
            allocated->mField0x4 = 0, allocated->mField0x0 = 0, allocated->mField0x8 = 0;
    }
    self->mField0xB8 = 0, self->mField0xA8 = 0, self->mField0xB0 = 0, self->mField0xB4 = 0, self->mField0xAC = 0;
    return self;
}

VERIFY(0x02697E1C, zeroStructWithAlloc_02697E1C);

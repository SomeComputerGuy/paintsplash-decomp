#include "paintsplash.h"

struct Inner021EB110 {
    u8 _pad0;
};

struct Self021EB110 {
    u8 _pad0x20C[0x20C];
    be<u32> mField0x20C;
};

PAINTSPLASH_OFFSET(Self021EB110, mField0x20C, 0x20C);

static Inner021EB110* callIfFieldPresent_021EB110(Self021EB110* self)
{
    PAINTSPLASH_FUNC(0x021EB110, Inner021EB110*, self);
    if (self->mField0x20C != 0) gabi::call<u32>(0x021EB0BC, (u32)self->mField0x20C);
    return gabi::at<Inner021EB110>(gabi::ea(self) + 0x1C8u);
}

VERIFY(0x021EB110, callIfFieldPresent_021EB110);

#include "paintsplash.h"


struct Inner020AC544 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct Self020AC544 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self020AC544, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Inner020AC544, mField0xC, 0xC);

static Self020AC544* selectField_020AC544(Self020AC544* self)
{
    PAINTSPLASH_FUNC(0x020AC544, Self020AC544*, self);
    Inner020AC544* inner = gabi::at<Inner020AC544>(self->mField0x8 + 0x3Cu);
    if (gabi::call<u32>(0x020A7280, inner) == 0) {
        return gabi::at<Self020AC544>(gabi::ea(self) + 0x18u);
    }
    if ((inner->mField0xC & 0x80000000u) != 0) {
        return gabi::at<Self020AC544>(gabi::ea(self) + 0x18u);
    }
    return gabi::at<Self020AC544>(gabi::ea(self) + 0x14u);
}

VERIFY(0x020AC544, selectField_020AC544);

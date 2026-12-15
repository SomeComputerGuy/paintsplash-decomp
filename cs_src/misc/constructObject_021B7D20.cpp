#include "paintsplash.h"

struct Self021B7D20 {
    u8 _pad0x0[4];
    be<u32> mField0x4;
    u8 mBytes0x8[4];
    be<u32> mField0xC;
    u8 _pad0x10[4];
    be<u32> mField0x14;
    u8 mBytes0x18[0x84 - 0x18];
    u8 mBytes0x84[0xF0 - 0x84];
    u8 mBytes0xF0[0x1C8 - 0xF0];
    be<u8> mField0x1C8;
};

PAINTSPLASH_OFFSET(Self021B7D20, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self021B7D20, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self021B7D20, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self021B7D20, mBytes0x18, 0x18);
PAINTSPLASH_OFFSET(Self021B7D20, mBytes0x84, 0x84);
PAINTSPLASH_OFFSET(Self021B7D20, mBytes0xF0, 0xF0);
PAINTSPLASH_OFFSET(Self021B7D20, mField0x1C8, 0x1C8);

static Self021B7D20* constructObject_021B7D20(Self021B7D20* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021B7D20, Self021B7D20*, self, arg);
    if (gabi::ea(self) == 0u) {
        self = gabi::at<Self021B7D20>(gabi::call<u32>(0x02413DACu, 0x1CCu));
        if (gabi::ea(self) == 0u) {
            return self;
        }
    }
    gabi::call<void>(0x02130DFCu, self);
    gabi::call<void>(0x02130248u, &self->mBytes0x8);
    self->mField0x14 = arg, self->mField0x4 = 0x100212C8u, self->mField0xC = 0x10021310u;
    gabi::call<void>(0x0274D65Cu, &self->mBytes0x18, 0x6Cu);
    gabi::call<void>(0x0274D65Cu, &self->mBytes0x84, 0x6Cu);
    gabi::call<void>(0x02745FECu, &self->mBytes0xF0, 0x1Bu, 8u, 0x021BB184u);
    self->mField0x1C8 = 0;
    gabi::call<void>(0x021B7CC4u, self);
    return self;
}

VERIFY(0x021B7D20, constructObject_021B7D20);

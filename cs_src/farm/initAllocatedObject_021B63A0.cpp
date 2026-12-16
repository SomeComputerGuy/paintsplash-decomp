#include "paintsplash.h"

struct Self021B63A0 {
    be<u32> mField0x0;
    u8 _pad0x4[0xA0];
};

PAINTSPLASH_OFFSET(Self021B63A0, mField0x0, 0x0);
PAINTSPLASH_SIZE(Self021B63A0, 0xA4);

static Self021B63A0* initAllocatedObject_021B63A0(Self021B63A0* self)
{
    PAINTSPLASH_FUNC(0x021B63A0, Self021B63A0*, self);
    if (self == nullptr) {
        self = gabi::call<Self021B63A0*>(0x02413DAC, 0xA4u);
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    gabi::call<void>(0x0274D65C, reinterpret_cast<u8*>(self) + 4u, 0x80u);
    gabi::call<void>(0x0274D65C, reinterpret_cast<u8*>(self) + 0x84u, 0x20u);
    return self;
}

VERIFY(0x021B63A0, initAllocatedObject_021B63A0);

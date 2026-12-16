#include "paintsplash.h"

struct Object0235C060 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
    be<u8> mField0x30;
    u8 _pad0x31[0x3];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    u8 _pad0x40[0x8];
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Object0235C060, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0235C060, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0235C060, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0235C060, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0235C060, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0235C060, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0235C060, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0235C060, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0235C060, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0235C060, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object0235C060, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object0235C060, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object0235C060, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0235C060, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0235C060, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0235C060, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object0235C060, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0235C060, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0235C060, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0235C060, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object0235C060, mField0x58, 0x58);

static Object0235C060* constructObject_0235C060(Object0235C060* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0235C060, Object0235C060*, self, argument);
    if (self == nullptr) {
        self = gabi::call<Object0235C060*>(0x02413DACu, 0x5Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0235BE48, self, gabi::at<u8>(argument)); f32 constant = gabi::load<f32>(0x10039A38u); self->mField0x30 = 0, self->mField0x50 = 0x10039AA8u, self->mField0x8 = constant, self->mField0x0 = constant, self->mField0x24 = constant, self->mField0x3C = 0x10039AE8u, self->mField0x14 = constant, self->mField0x10 = constant, self->mField0x34 = 0x10039AC0u, self->mField0x54 = 0x10039AB0u, self->mField0x4 = constant, self->mField0x4C = gabi::load<f32>(0x10039AA4u), self->mField0x20 = constant, self->mField0x48 = gabi::load<f32>(0x10039AA0u), self->mField0x18 = constant, self->mField0x2C = constant, self->mField0x58 = 0x10039AB8u, self->mField0x38 = 0x10039AD4u, self->mField0x1C = constant, self->mField0x28 = constant, self->mField0xC = constant;
    return self;
}

VERIFY(0x0235C060, constructObject_0235C060);

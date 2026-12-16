#include "paintsplash.h"

struct Self0259BA1C {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u16> mField0x4C;
    u8 _pad0x4E[2];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<u8> mField0x5C;
    u8 _pad0x5D[3];
};

PAINTSPLASH_SIZE(Self0259BA1C, 0x60);
PAINTSPLASH_OFFSET(Self0259BA1C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self0259BA1C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0259BA1C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0259BA1C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0259BA1C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0259BA1C, mField0x5C, 0x5C);

static Self0259BA1C* create0259BA1C(Self0259BA1C* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0259BA1C, Self0259BA1C*, self, param);
    if (self == nullptr) {
        self = gabi::call<Self0259BA1C*>(0x02413DAC, 0x60);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0259B168, self, param);
    self->mField0x4C = 500, self->mField0x5C = 1, self->mField0x50 = gabi::load<f32>(0x10086160), self->mField0x48 = 0x10086194, self->mField0x54 = gabi::load<f32>(0x10086164), self->mField0x58 = gabi::load<f32>(0x10086168);
    return self;
}

VERIFY(0x0259BA1C, create0259BA1C);

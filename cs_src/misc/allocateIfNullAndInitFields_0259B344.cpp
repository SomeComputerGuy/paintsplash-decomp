#include "paintsplash.h"

struct Object0259B344 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u16> mField0x4C;
    u8 _pad0x4E[0x2];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<u8> mField0x58;
    be<u8> mField0x59;
};

PAINTSPLASH_OFFSET(Object0259B344, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0259B344, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0259B344, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0259B344, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object0259B344, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0259B344, mField0x59, 0x59);

static Object0259B344* allocateIfNullAndInitFields_0259B344(Object0259B344* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0259B344, Object0259B344*, self, argument);
    if (self == nullptr) {
        self = gabi::call<Object0259B344*>(0x02413DAC, 0x5Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0259B168, self, argument);
    {
        self->mField0x4C = 500;
    }
    self->mField0x58 = 1;
    {
        self->mField0x54 = gabi::load<f32>(0x1008605Cu);
    }
    self->mField0x48 = 0x10086084u;
    {
        self->mField0x59 = 0;
    }
    self->mField0x50 = gabi::load<f32>(0x10086058u);
    return self;
}

VERIFY(0x0259B344, allocateIfNullAndInitFields_0259B344);

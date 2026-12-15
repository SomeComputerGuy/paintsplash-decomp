#include "paintsplash.h"

struct Object025ABE28 {
    u8 _pad0x0[0x10];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Object025ABE28, mField0x10, 0x10);

static Object025ABE28* ensureAllocatedAndInit_025ABE28(Object025ABE28* self)
{
    PAINTSPLASH_FUNC(0x025ABE28, Object025ABE28*, self);
    if (self == nullptr) {
        self = gabi::call<Object025ABE28*>(0x02413DAC, 0x18u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 2u, 8u, 0x025ABDC4u);
    self->mField0x10 = *gabi::at<be<f32>>(0x10087890u);
    return self;
}

VERIFY(0x025ABE28, ensureAllocatedAndInit_025ABE28);

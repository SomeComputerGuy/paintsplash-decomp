#include "paintsplash.h"

struct PoolObject0265189C {
    be<u32> mField0x0;
};

static PoolObject0265189C* construct_0265189C(PoolObject0265189C* self)
{
    PAINTSPLASH_FUNC(0x0265189C, PoolObject0265189C*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject0265189C>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x0265189C, construct_0265189C);

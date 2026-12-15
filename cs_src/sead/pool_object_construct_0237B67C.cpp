#include "paintsplash.h"

struct PoolObject0237B67C {
    be<u32> mField0x0;
};

static PoolObject0237B67C* construct_0237B67C(PoolObject0237B67C* self)
{
    PAINTSPLASH_FUNC(0x0237B67C, PoolObject0237B67C*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject0237B67C>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x0237B67C, construct_0237B67C);

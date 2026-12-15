#include "paintsplash.h"

struct PoolObject023991DC {
    be<u32> mField0x0;
};

static PoolObject023991DC* construct_023991DC(PoolObject023991DC* self)
{
    PAINTSPLASH_FUNC(0x023991DC, PoolObject023991DC*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject023991DC>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x023991DC, construct_023991DC);

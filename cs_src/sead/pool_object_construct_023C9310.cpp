#include "paintsplash.h"

struct PoolObject023C9310 {
    be<u32> mField0x0;
};

static PoolObject023C9310* construct_023C9310(PoolObject023C9310* self)
{
    PAINTSPLASH_FUNC(0x023C9310, PoolObject023C9310*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject023C9310>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x023C9310, construct_023C9310);

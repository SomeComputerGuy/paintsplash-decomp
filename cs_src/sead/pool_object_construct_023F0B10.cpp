#include "paintsplash.h"

struct PoolObject023F0B10 {
    be<u32> mField0x0;
};

static PoolObject023F0B10* construct_023F0B10(PoolObject023F0B10* self)
{
    PAINTSPLASH_FUNC(0x023F0B10, PoolObject023F0B10*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject023F0B10>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x023F0B10, construct_023F0B10);

#include "paintsplash.h"

struct PoolObject023053C4 {
    be<u32> mField0x0;
};

static PoolObject023053C4* construct_023053C4(PoolObject023053C4* self)
{
    PAINTSPLASH_FUNC(0x023053C4, PoolObject023053C4*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject023053C4>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x023053C4, construct_023053C4);

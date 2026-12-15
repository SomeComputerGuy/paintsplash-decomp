#include "paintsplash.h"

struct PoolObject023FF950 {
    be<u32> mField0x0;
};

static PoolObject023FF950* construct_023FF950(PoolObject023FF950* self)
{
    PAINTSPLASH_FUNC(0x023FF950, PoolObject023FF950*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject023FF950>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x023FF950, construct_023FF950);

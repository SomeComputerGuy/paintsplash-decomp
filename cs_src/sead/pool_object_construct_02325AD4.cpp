#include "paintsplash.h"

struct PoolObject02325AD4 {
    be<u32> mField0x0;
};

static PoolObject02325AD4* construct_02325AD4(PoolObject02325AD4* self)
{
    PAINTSPLASH_FUNC(0x02325AD4, PoolObject02325AD4*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject02325AD4>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x02325AD4, construct_02325AD4);

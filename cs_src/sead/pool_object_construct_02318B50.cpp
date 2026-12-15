#include "paintsplash.h"

struct PoolObject02318B50 {
    be<u32> mField0x0;
};

static PoolObject02318B50* construct_02318B50(PoolObject02318B50* self)
{
    PAINTSPLASH_FUNC(0x02318B50, PoolObject02318B50*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject02318B50>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x02318B50, construct_02318B50);

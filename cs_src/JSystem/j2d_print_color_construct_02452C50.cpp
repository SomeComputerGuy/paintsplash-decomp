#include "paintsplash.h"

struct PoolObject02452C50 {
    be<u32> mRgba;
};

static PoolObject02452C50* construct_02452C50(PoolObject02452C50* self)
{
    PAINTSPLASH_FUNC(0x02452C50, PoolObject02452C50*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject02452C50>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mRgba = 0xFFFFFFFFu;
    return self;
}

VERIFY(0x02452C50, construct_02452C50);

#include "paintsplash.h"

struct PoolObject02663CD4 {
    be<u32> mField0x0;
};

static PoolObject02663CD4* construct_02663CD4(PoolObject02663CD4* self)
{
    PAINTSPLASH_FUNC(0x02663CD4, PoolObject02663CD4*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject02663CD4>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x02663CD4, construct_02663CD4);

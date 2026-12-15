#include "paintsplash.h"

struct PoolObject0266D2B4 {
    be<u32> mSize;
    be<u32> mData;
};

static PoolObject0266D2B4* construct_0266D2B4(PoolObject0266D2B4* self)
{
    PAINTSPLASH_FUNC(0x0266D2B4, PoolObject0266D2B4*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject0266D2B4>(gabi::call<u32>(0x02413DAC, 8u));
        if (self == nullptr) return self;
    }
    self->mData = self->mSize = 0;
    return self;
}

VERIFY(0x0266D2B4, construct_0266D2B4);

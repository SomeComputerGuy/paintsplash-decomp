#include "paintsplash.h"

struct PoolObject0238C09C {
    be<u32> mField0x0;
};

static PoolObject0238C09C* construct_0238C09C(PoolObject0238C09C* self)
{
    PAINTSPLASH_FUNC(0x0238C09C, PoolObject0238C09C*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject0238C09C>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x0238C09C, construct_0238C09C);

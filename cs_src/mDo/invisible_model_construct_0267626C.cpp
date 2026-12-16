#include "paintsplash.h"

struct PoolObject0267626C {
    be<u32> mModel;
    be<u32> mpPackets;
};

static PoolObject0267626C* construct_0267626C(PoolObject0267626C* self)
{
    PAINTSPLASH_FUNC(0x0267626C, PoolObject0267626C*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject0267626C>(gabi::call<u32>(0x02413DAC, 8u));
        if (self == nullptr) return self;
    }
    self->mpPackets = self->mModel = 0;
    return self;
}

VERIFY(0x0267626C, construct_0267626C);

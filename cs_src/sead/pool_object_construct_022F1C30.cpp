#include "paintsplash.h"

struct PoolObject022F1C30 {
    be<u32> mField0x0;
};

static PoolObject022F1C30* construct_022F1C30(PoolObject022F1C30* self)
{
    PAINTSPLASH_FUNC(0x022F1C30, PoolObject022F1C30*, self);
    if (self == nullptr) {
        self = gabi::at<PoolObject022F1C30>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0;
    return self;
}

VERIFY(0x022F1C30, construct_022F1C30);

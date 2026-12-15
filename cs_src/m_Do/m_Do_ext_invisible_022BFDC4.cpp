#include "paintsplash.h"

struct InvisibleModel022BFDC4 {
    be<u32> mpPackets;
    be<u32> mModel;
};

PAINTSPLASH_OFFSET(InvisibleModel022BFDC4, mpPackets, 0x0);
PAINTSPLASH_OFFSET(InvisibleModel022BFDC4, mModel, 0x4);
PAINTSPLASH_SIZE(InvisibleModel022BFDC4, 0x8);

static InvisibleModel022BFDC4* construct022BFDC4(InvisibleModel022BFDC4* self)
{
    PAINTSPLASH_FUNC(0x022BFDC4, InvisibleModel022BFDC4*, self);
    if (self == nullptr) {
        self = gabi::call<InvisibleModel022BFDC4*>(0x02413DAC, 8u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mModel = 0, self->mpPackets = 0;
    return self;
}

VERIFY(0x022BFDC4, construct022BFDC4);

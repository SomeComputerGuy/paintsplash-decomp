#include "paintsplash.h"

struct InvisibleModel021A5B14 {
    be<u32> mpPackets;
    be<u32> mModel;
};

PAINTSPLASH_OFFSET(InvisibleModel021A5B14, mpPackets, 0x0);
PAINTSPLASH_OFFSET(InvisibleModel021A5B14, mModel, 0x4);
PAINTSPLASH_SIZE(InvisibleModel021A5B14, 0x8);

static InvisibleModel021A5B14* construct021A5B14(InvisibleModel021A5B14* self)
{
    PAINTSPLASH_FUNC(0x021A5B14, InvisibleModel021A5B14*, self);
    if (self == nullptr) {
        self = gabi::call<InvisibleModel021A5B14*>(0x02413DAC, 8u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mModel = 0, self->mpPackets = 0;
    return self;
}

VERIFY(0x021A5B14, construct021A5B14);

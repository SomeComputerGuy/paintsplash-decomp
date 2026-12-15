#include "paintsplash.h"

struct TrackedObject02179314 {
    u8 _pad0x0[0x4];
    be<u32> mType0x4;
    u8 _pad0x8[0x14];
};

PAINTSPLASH_OFFSET(TrackedObject02179314, mType0x4, 0x4);
PAINTSPLASH_SIZE(TrackedObject02179314, 0x1C);

static TrackedObject02179314* initializeTrackedObject_02179314(TrackedObject02179314* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02179314, TrackedObject02179314*, self, value);
    if (!self) {
        self = gabi::call<TrackedObject02179314*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, value);
    self->mType0x4 = 0x1001D148u;
    return self;
}

VERIFY(0x02179314, initializeTrackedObject_02179314);

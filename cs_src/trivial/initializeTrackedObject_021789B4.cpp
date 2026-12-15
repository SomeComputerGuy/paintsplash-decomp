#include "paintsplash.h"

struct TrackedObject021789B4 {
    u8 _pad0x0[0x4];
    be<u32> mType0x4;
    u8 _pad0x8[0x14];
};

PAINTSPLASH_OFFSET(TrackedObject021789B4, mType0x4, 0x4);
PAINTSPLASH_SIZE(TrackedObject021789B4, 0x1C);

static TrackedObject021789B4* initializeTrackedObject_021789B4(TrackedObject021789B4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021789B4, TrackedObject021789B4*, self, value);
    if (!self) {
        self = gabi::call<TrackedObject021789B4*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, value);
    self->mType0x4 = 0x1001CF98u;
    return self;
}

VERIFY(0x021789B4, initializeTrackedObject_021789B4);

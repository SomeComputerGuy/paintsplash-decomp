#include "paintsplash.h"

struct TrackedObject0217831C {
    u8 _pad0x0[0x4];
    be<u32> mType0x4;
    u8 _pad0x8[0x14];
};

PAINTSPLASH_OFFSET(TrackedObject0217831C, mType0x4, 0x4);
PAINTSPLASH_SIZE(TrackedObject0217831C, 0x1C);

static TrackedObject0217831C* initializeTrackedObject_0217831C(TrackedObject0217831C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0217831C, TrackedObject0217831C*, self, value);
    if (!self) {
        self = gabi::call<TrackedObject0217831C*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, value);
    self->mType0x4 = 0x1001CEB0u;
    return self;
}

VERIFY(0x0217831C, initializeTrackedObject_0217831C);

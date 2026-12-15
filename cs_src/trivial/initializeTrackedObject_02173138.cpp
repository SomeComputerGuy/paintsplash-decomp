#include "paintsplash.h"

struct TrackedObject02173138 {
    u8 _pad0x0[0x4];
    be<u32> mType0x4;
    u8 _pad0x8[0x14];
};

PAINTSPLASH_OFFSET(TrackedObject02173138, mType0x4, 0x4);
PAINTSPLASH_SIZE(TrackedObject02173138, 0x1C);

static TrackedObject02173138* initializeTrackedObject_02173138(TrackedObject02173138* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02173138, TrackedObject02173138*, self, value);
    if (!self) {
        self = gabi::call<TrackedObject02173138*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, value);
    self->mType0x4 = 0x1001C748u;
    return self;
}

VERIFY(0x02173138, initializeTrackedObject_02173138);

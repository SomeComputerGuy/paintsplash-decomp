#include "paintsplash.h"

struct Timed025E2E78 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Timed025E2E78, mField0x14, 0x14);
PAINTSPLASH_SIZE(Timed025E2E78, 0x18);

static Timed025E2E78* initializeTimed_025E2E78(Timed025E2E78* self)
{
    PAINTSPLASH_FUNC(0x025E2E78, Timed025E2E78*, self);
    Timed025E2E78* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Timed025E2E78*>(0x02413DAC, 0x18u);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    obj->mField0x4 = 0; obj->mField0x0 = 0;
    Pair32 time = gabi::call<Pair32>(0xC0004698);
    obj->mField0x14 = 0; obj->mField0x8 = time.r3; obj->mField0xC = time.r4; obj->mField0x10 = 0;
    return obj;
}

VERIFY(0x025E2E78, initializeTimed_025E2E78);

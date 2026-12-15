#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025BC374);

static void call025BC300ThreeTimes_025BC374(Object025BC374* self)
{
    PAINTSPLASH_FUNC(0x025BC374, void, self);
    u32 remaining = 3;
    for (u32 index = 0; remaining != 0; ++index) {
        gabi::call<void>(0x025BC300, self, index);
        --remaining;
    }
}

VERIFY(0x025BC374, call025BC300ThreeTimes_025BC374);

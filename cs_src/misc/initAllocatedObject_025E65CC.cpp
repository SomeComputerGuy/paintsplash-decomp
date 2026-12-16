#include "paintsplash.h"

struct AllocatedObject025E65CC {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x8[0x8 - 0x5];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(AllocatedObject025E65CC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(AllocatedObject025E65CC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(AllocatedObject025E65CC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(AllocatedObject025E65CC, mField0x10, 0x10);

static void initAllocatedObject_025E65CC(AllocatedObject025E65CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025E65CC, void, self, value);
    AllocatedObject025E65CC* object = self;
    if (self == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 20u);
        if (allocated == 0) return;
        object = gabi::at<AllocatedObject025E65CC>(allocated);
    }
    object->mField0x0 = value, object->mField0x10 = 0, object->mField0x4 = 0, object->mField0xC = 0, object->mField0x8 = 0;
}

VERIFY(0x025E65CC, initAllocatedObject_025E65CC);

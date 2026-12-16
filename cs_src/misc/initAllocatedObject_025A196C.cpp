#include "paintsplash.h"

struct AllocatedObject025A196C {
    be<u8> mField0x0;
    u8 _pad0x4[3];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(AllocatedObject025A196C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(AllocatedObject025A196C, mField0x8, 0x8);

static void initAllocatedObject_025A196C(AllocatedObject025A196C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025A196C, void, self, value);
    AllocatedObject025A196C* object = self;
    if (self == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 12u);
        if (allocated == 0) return;
        object = gabi::at<AllocatedObject025A196C>(allocated);
    }
    object->mField0x8 = value, object->mField0x4 = 0x10087364u, object->mField0x0 = 1;
}

VERIFY(0x025A196C, initAllocatedObject_025A196C);

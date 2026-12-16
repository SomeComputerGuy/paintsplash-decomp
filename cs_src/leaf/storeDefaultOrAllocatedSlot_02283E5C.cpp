#include "paintsplash.h"

struct Slot02283E5C {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Slot02283E5C, mField0x00, 0x00);

static void storeDefaultOrAllocatedSlot_02283E5C(Slot02283E5C* self)
{
    PAINTSPLASH_FUNC(0x02283E5C, void, self);
    if (self != nullptr) {
        self->mField0x00 = 0x1002AD68u;
        return;
    }
    u32 allocated = gabi::call<u32>(0x02413DAC, 4u);
    if (allocated != 0u) {
        gabi::at<Slot02283E5C>(allocated)->mField0x00 = 0x1002AD68u;
    }
}

VERIFY(0x02283E5C, storeDefaultOrAllocatedSlot_02283E5C);

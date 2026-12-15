#include "paintsplash.h"

struct Released021C8E48 {
    u8 _pad;
};

struct Self021C8E48 {
    gptr<Released021C8E48> mSlots[6];
};

PAINTSPLASH_OFFSET(Self021C8E48, mSlots, 0x0);

static void releaseSlots_021C8E48(Self021C8E48* self)
{
    PAINTSPLASH_FUNC(0x021C8E48, void, self);
    for (u32 i = 0; i < 6; i++) {
        Released021C8E48* slot = self->mSlots[i];
        if (slot != nullptr) {
            gabi::call<u32>(0x02377884, slot);
            self->mSlots[i] = nullptr;
        }
    }
}

VERIFY(0x021C8E48, releaseSlots_021C8E48);

#include "paintsplash.h"

struct Ring023852C4 {
    u8 _pad[0x44];
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(Ring023852C4, mHeadPtr, 0x44);
PAINTSPLASH_OFFSET(Ring023852C4, mSlotA, 0x48);
PAINTSPLASH_OFFSET(Ring023852C4, mSlotB, 0x4C);
PAINTSPLASH_OFFSET(Ring023852C4, mOffset, 0x50);

static void pushRing023852C4(Ring023852C4* self, u8* value)
{
    PAINTSPLASH_FUNC(0x023852C4, void, self, value);
    u32 offset = self->mOffset; u32 valueAddress = gabi::ea(value); gabi::store<u32>(valueAddress + offset, 0u); gabi::store<u32>(valueAddress + offset + 4u, 0u); u32 head = gabi::load<u32>(self->mHeadPtr);
    if (head == 0) {
        self->mSlotA = valueAddress; self->mSlotB = valueAddress;
        return;
    }
    gabi::store<u32>(self->mSlotB + self->mOffset + 4u, valueAddress); gabi::store<u32>(valueAddress + self->mOffset, gabi::load<u32>(self->mHeadPtr)); self->mSlotB = valueAddress;
}

VERIFY(0x023852C4, pushRing023852C4);

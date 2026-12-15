#include "paintsplash.h"

struct Ring02385764 {
    u8 _pad[0x08];
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(Ring02385764, mHeadPtr, 0x08);
PAINTSPLASH_OFFSET(Ring02385764, mSlotA, 0x0C);
PAINTSPLASH_OFFSET(Ring02385764, mSlotB, 0x10);
PAINTSPLASH_OFFSET(Ring02385764, mOffset, 0x14);

static void pushRing02385764(Ring02385764* self, u8* value)
{
    PAINTSPLASH_FUNC(0x02385764, void, self, value);
    u32 offset = self->mOffset; u32 valueAddress = gabi::ea(value); gabi::store<u32>(valueAddress + offset, 0u); gabi::store<u32>(valueAddress + offset + 4u, 0u); u32 head = gabi::load<u32>(self->mHeadPtr);
    if (head == 0) {
        self->mSlotA = valueAddress; self->mSlotB = valueAddress;
        return;
    }
    gabi::store<u32>(self->mSlotB + self->mOffset + 4u, valueAddress); gabi::store<u32>(valueAddress + self->mOffset, gabi::load<u32>(self->mHeadPtr)); self->mSlotB = valueAddress;
}

VERIFY(0x02385764, pushRing02385764);

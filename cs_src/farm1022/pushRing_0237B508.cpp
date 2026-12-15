#include "paintsplash.h"

struct Ring0237B508 {
    u8 _pad[0x60];
    be<u32> mHeadPtr;
    be<u32> mSlotA;
    be<u32> mSlotB;
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(Ring0237B508, mHeadPtr, 0x60);
PAINTSPLASH_OFFSET(Ring0237B508, mSlotA, 0x64);
PAINTSPLASH_OFFSET(Ring0237B508, mSlotB, 0x68);
PAINTSPLASH_OFFSET(Ring0237B508, mOffset, 0x6C);

static void pushRing0237B508(Ring0237B508* self, u8* value)
{
    PAINTSPLASH_FUNC(0x0237B508, void, self, value);
    u32 offset = self->mOffset; u32 valueAddress = gabi::ea(value); gabi::store<u32>(valueAddress + offset, 0u); gabi::store<u32>(valueAddress + offset + 4u, 0u); u32 head = gabi::load<u32>(self->mHeadPtr);
    if (head == 0) {
        self->mSlotA = valueAddress; self->mSlotB = valueAddress;
        return;
    }
    gabi::store<u32>(self->mSlotB + self->mOffset + 4u, valueAddress); gabi::store<u32>(valueAddress + self->mOffset, gabi::load<u32>(self->mHeadPtr)); self->mSlotB = valueAddress;
}

VERIFY(0x0237B508, pushRing0237B508);

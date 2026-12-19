#include "paintsplash.h"
#include "Class_023852C4.h"

static void pushRing023852C4(Class_023852C4* self, u8* value)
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

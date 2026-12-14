#include "paintsplash.h"

struct SlotPool0236420C {
    be<u32> mCapacity0x0;
    be<u32> mNextIndex0x4;
    u8 _pad0x8[4];
    be<u32> mEntryBase0xC;
};

PAINTSPLASH_OFFSET(SlotPool0236420C, mCapacity0x0, 0x0);
PAINTSPLASH_OFFSET(SlotPool0236420C, mNextIndex0x4, 0x4);
PAINTSPLASH_OFFSET(SlotPool0236420C, mEntryBase0xC, 0xC);

static u32 acquireEntrySlot_0236420C(SlotPool0236420C* self)
{
    PAINTSPLASH_FUNC(0x0236420C, u32, self);
    u32 address = gabi::ea(&self->mNextIndex0x4), index = 0;
    do {
        index = gabi::load_reserved(address);
    } while (!gabi::store_conditional(address, index + 1));
    if (index < self->mCapacity0x0.get()) {
        return self->mEntryBase0xC.get() + index * 0x78u;
    }
    u32 value = 0;
    do {
        value = gabi::load_reserved(address);
    } while (!gabi::store_conditional(address, value - 1));
    return 0;
}

VERIFY(0x0236420C, acquireEntrySlot_0236420C);

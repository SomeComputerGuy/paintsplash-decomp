#include "paintsplash.h"

struct Slot0229ADCC {
    be<u32> first;
    be<u32> second;
    be<u32> third;
};

struct SlotSource0229ADCC {
    be<u32> first;
    be<u32> second;
};

struct SlotOwner0229ADCC {
    u8 _pad0x100[0x100];
    be<u32> slotCount;
};

PAINTSPLASH_OFFSET(SlotOwner0229ADCC, slotCount, 0x100);
PAINTSPLASH_OFFSET(Slot0229ADCC, third, 0x8);

static void addSlot_0229ADCC(SlotOwner0229ADCC* self, SlotSource0229ADCC* source)
{
    PAINTSPLASH_FUNC(0x0229ADCC, void, self, source);
    u32 count = self->slotCount;
    u32 firstValue = source->first ^ count ^ self->slotCount;
    u32 slotOffset = (count << 4) ^ firstValue ^ source->first;
    u32 secondValue = source->second ^ slotOffset ^ (count << 4);
    Slot0229ADCC* slot = gabi::at<Slot0229ADCC>(gabi::ea(self) + slotOffset ^ secondValue ^ source->second);
    slot->first = firstValue;
    u32 storedFirst = slot->first;
    slot->second = secondValue ^ storedFirst ^ firstValue;
    if (gabi::call<u32>(0x02414A40, slot) == 0) {
        slot->third = 0;
    } else {
        u32 loaded = gabi::call<u32>(0x02414A40, slot);
        slot->third = gabi::load<u32>(loaded + 0x14);
    }
    self->slotCount = self->slotCount + 1;
}

VERIFY(0x0229ADCC, addSlot_0229ADCC);

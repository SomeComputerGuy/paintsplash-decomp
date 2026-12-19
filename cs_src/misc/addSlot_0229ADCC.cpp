#include "paintsplash.h"
#include "Class_0229ADCC.h"

struct Slot0229ADCC {
    be<u32> first;
    be<u32> second;
    be<u32> third;
};

struct SlotSource0229ADCC {
    be<u32> first;
    be<u32> second;
};

PAINTSPLASH_OFFSET(Slot0229ADCC, third, 0x8);

static void addSlot_0229ADCC(Class_0229ADCC* self, SlotSource0229ADCC* source)
{
    PAINTSPLASH_FUNC(0x0229ADCC, void, self, source);
    u32 count = self->field_0x100;
    u32 firstValue = source->first ^ count ^ self->field_0x100;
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
    self->field_0x100 = self->field_0x100 + 1;
}

VERIFY(0x0229ADCC, addSlot_0229ADCC);

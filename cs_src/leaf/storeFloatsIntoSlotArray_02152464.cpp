#include "paintsplash.h"

struct Slot02152464 {
    be<f32> mSecondFloat;
    be<f32> mFirstFloat;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Slot02152464, mSecondFloat, 0x0);
PAINTSPLASH_OFFSET(Slot02152464, mFirstFloat, 0x4);
PAINTSPLASH_OFFSET(Slot02152464, mField0x8, 0x8);

static void storeFloatsIntoSlotArray_02152464(void* self, u32 index, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x02152464, void, self, index, firstFloat, secondFloat);
    Slot02152464* slot = gabi::at<Slot02152464>(gabi::ea(self) + 0x2ECu + index * 12u);
    slot->mFirstFloat = firstFloat, slot->mSecondFloat = secondFloat, slot->mField0x8 = 1;
}

VERIFY(0x02152464, storeFloatsIntoSlotArray_02152464);

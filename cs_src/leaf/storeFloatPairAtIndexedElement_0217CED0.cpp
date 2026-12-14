#include "paintsplash.h"

struct Elem0217CED0 {
    u8 _pad0x538[0x538];
    be<f32> mField0x538;
    be<f32> mField0x53C;
};

PAINTSPLASH_OFFSET(Elem0217CED0, mField0x538, 0x538);
PAINTSPLASH_OFFSET(Elem0217CED0, mField0x53C, 0x53C);

static void storeFloatPairAtIndexedElement_0217CED0(u8* self, u32 index, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x0217CED0, void, self, index, firstFloat, secondFloat);
    Elem0217CED0* element = gabi::at<Elem0217CED0>(gabi::ea(self) + index * 0x318u);
    element->mField0x538 = firstFloat; element->mField0x53C = secondFloat;
}

VERIFY(0x0217CED0, storeFloatPairAtIndexedElement_0217CED0);

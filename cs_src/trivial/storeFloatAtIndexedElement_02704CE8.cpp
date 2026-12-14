#include "paintsplash.h"

static void storeFloatAtIndexedElement_02704CE8(u32 self, u32 firstIndex, u32 secondIndex, u32 thirdIndex, f32 value)
{
    PAINTSPLASH_FUNC(0x02704CE8, void, self, firstIndex, secondIndex, thirdIndex, value);
    u32 ea = self + 0x68u + firstIndex * 0x50u + secondIndex * 0x18u + ((thirdIndex << 2) & 0xFFFFFFFCu);
    gabi::store<f32>(ea, value);
}

VERIFY(0x02704CE8, storeFloatAtIndexedElement_02704CE8);

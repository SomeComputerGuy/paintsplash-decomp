#include "paintsplash.h"

struct FloatPairSource0263E658 {
    be<f32> mField0x0;
    u8 _pad0x4[0x4];
    be<f32> mField0x8;
};

struct FloatPairEntry0263E658 {
    be<f32> mFirst;
    be<f32> mSecond;
};

struct FloatPairOwner0263E658 {
    u8 _pad0xB0[0xB0];
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(FloatPairSource0263E658, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FloatPairSource0263E658, mField0x8, 0x8);
PAINTSPLASH_OFFSET(FloatPairOwner0263E658, mCount, 0xB0);

static void appendFloatPair_0263E658(FloatPairOwner0263E658* self, FloatPairSource0263E658* source)
{
    PAINTSPLASH_FUNC(0x0263E658, void, self, source);
    u32 count = self->mCount;
    u32 rotated = ((count << 3) | (count >> 29)) & 0xFFFFFFF8u;
    FloatPairEntry0263E658* entry = gabi::at<FloatPairEntry0263E658>(gabi::ea(self) + rotated + 0x98u);
    entry->mFirst = source->mField0x0, entry->mSecond = source->mField0x8, self->mCount += 1u;
}

VERIFY(0x0263E658, appendFloatPair_0263E658);

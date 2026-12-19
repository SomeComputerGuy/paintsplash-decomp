#include "paintsplash.h"
#include "Class_0263E658.h"

struct FloatPairSource0263E658 {
    be<f32> mField0x0;
    u8 _pad0x4[0x4];
    be<f32> mField0x8;
};

struct FloatPairEntry0263E658 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(FloatPairSource0263E658, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FloatPairSource0263E658, mField0x8, 0x8);

static void appendFloatPair_0263E658(Class_0263E658* self, FloatPairSource0263E658* source)
{
    PAINTSPLASH_FUNC(0x0263E658, void, self, source);
    u32 count = self->field_0xB0;
    u32 rotated = ((count << 3) | (count >> 29)) & 0xFFFFFFF8u;
    FloatPairEntry0263E658* entry = gabi::at<FloatPairEntry0263E658>(gabi::ea(self) + rotated + 0x98u);
    entry->mFirst = source->mField0x0, entry->mSecond = source->mField0x8, self->field_0xB0 += 1u;
}

VERIFY(0x0263E658, appendFloatPair_0263E658);

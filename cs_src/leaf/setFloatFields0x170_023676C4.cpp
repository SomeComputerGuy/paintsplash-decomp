#include "paintsplash.h"

struct FloatSlot023676C4 {
    be<f32> mValue;
};

struct Object023676C4 {
    u8 _pad0x170[0x170];
    be<f32> mField0x170;
    be<f32> mField0x174;
    be<f32> mField0x178;
    be<f32> mField0x17C;
    be<f32> mField0x180;
};

PAINTSPLASH_OFFSET(FloatSlot023676C4, mValue, 0);
PAINTSPLASH_OFFSET(Object023676C4, mField0x170, 0x170);
PAINTSPLASH_OFFSET(Object023676C4, mField0x174, 0x174);
PAINTSPLASH_OFFSET(Object023676C4, mField0x178, 0x178);
PAINTSPLASH_OFFSET(Object023676C4, mField0x17C, 0x17C);
PAINTSPLASH_OFFSET(Object023676C4, mField0x180, 0x180);

static void setFloatFields0x170_023676C4(Object023676C4* self, f32 valueF1, f32 valueF2)
{
    PAINTSPLASH_FUNC(0x023676C4, void, self, valueF1, valueF2);
    f32 globalValue = gabi::at<FloatSlot023676C4>(0x10039D2Cu)->mValue, sourceValue = self->mField0x180;
    self->mField0x174 = valueF2, self->mField0x17C = valueF1, self->mField0x170 = globalValue, self->mField0x178 = sourceValue;
}

VERIFY(0x023676C4, setFloatFields0x170_023676C4);

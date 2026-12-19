#include "paintsplash.h"
#include "Class_023676C4.h"

struct FloatSlot023676C4 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot023676C4, mValue, 0);

static void setFloatFields0x170_023676C4(Class_023676C4* self, f32 valueF1, f32 valueF2)
{
    PAINTSPLASH_FUNC(0x023676C4, void, self, valueF1, valueF2);
    f32 globalValue = gabi::at<FloatSlot023676C4>(0x10039D2Cu)->mValue, sourceValue = self->field_0x180;
    self->field_0x174 = valueF2, self->field_0x17C = valueF1, self->field_0x170 = globalValue, self->field_0x178 = sourceValue;
}

VERIFY(0x023676C4, setFloatFields0x170_023676C4);

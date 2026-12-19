#include "paintsplash.h"
#include "Class_02367638.h"

struct FloatSlot02367638 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot02367638, mValue, 0);

static void setFloatFields0x154_02367638(Class_02367638* self, f32 valueF1, f32 valueF2)
{
    PAINTSPLASH_FUNC(0x02367638, void, self, valueF1, valueF2);
    f32 globalValue = gabi::at<FloatSlot02367638>(0x10039D2Cu)->mValue, sourceValue = self->field_0x164;
    self->field_0x158 = valueF2, self->field_0x160 = valueF1, self->field_0x154 = globalValue, self->field_0x15C = sourceValue;
}

VERIFY(0x02367638, setFloatFields0x154_02367638);

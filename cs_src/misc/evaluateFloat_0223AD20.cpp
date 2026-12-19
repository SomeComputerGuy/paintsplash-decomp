#include "paintsplash.h"
#include "Class_0223ADD8.h"

static f32 evaluateFloat_0223AD20(Class_0223ADD8* self, f32 value, f32 unused)
{
    PAINTSPLASH_FUNC(0x0223AD20, f32, self, value, unused);
    f32 maxValue = self->field_0x178;
    if (value > maxValue) {
        return self->field_0x17C;
    }
    f32 midValue = self->field_0x16C;
    if (value > midValue) {
        f32 endValue = self->field_0x17C, startValue = self->field_0x170, baseValue = self->field_0x174, otherValue = self->field_0x180;
        f32 callResult = gabi::call<f32>(0x0223A918u, self, baseValue, endValue - startValue, otherValue, (value - midValue) / (maxValue - midValue), maxValue - midValue);
        return startValue + callResult;
    }
    f32 lowValue = self->field_0x160, lowStart = self->field_0x164;
    if (value > lowValue) {
        f32 startValue = self->field_0x170, baseValue = self->field_0x174, otherValue = self->field_0x168;
        f32 callResult = gabi::call<f32>(0x0223A918u, self, otherValue, startValue - lowStart, baseValue, (value - lowValue) / (midValue - lowValue), midValue - lowValue);
        return lowStart + callResult;
    }
    return lowStart;
}

VERIFY(0x0223AD20, evaluateFloat_0223AD20);

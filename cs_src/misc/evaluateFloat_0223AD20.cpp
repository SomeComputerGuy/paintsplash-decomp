#include "paintsplash.h"

struct Self0223AD20 {
    u8 _pad0x0[0x160];
    be<f32> mFloat0x160;
    be<f32> mFloat0x164;
    be<f32> mFloat0x168;
    be<f32> mFloat0x16C;
    be<f32> mFloat0x170;
    be<f32> mFloat0x174;
    be<f32> mFloat0x178;
    be<f32> mFloat0x17C;
    be<f32> mFloat0x180;
};

PAINTSPLASH_OFFSET(Self0223AD20, mFloat0x160, 0x160);
PAINTSPLASH_OFFSET(Self0223AD20, mFloat0x16C, 0x16C);
PAINTSPLASH_OFFSET(Self0223AD20, mFloat0x178, 0x178);
PAINTSPLASH_OFFSET(Self0223AD20, mFloat0x180, 0x180);

static f32 evaluateFloat_0223AD20(Self0223AD20* self, f32 value, f32 unused)
{
    PAINTSPLASH_FUNC(0x0223AD20, f32, self, value, unused);
    f32 maxValue = self->mFloat0x178;
    if (value > maxValue) {
        return self->mFloat0x17C;
    }
    f32 midValue = self->mFloat0x16C;
    if (value > midValue) {
        f32 endValue = self->mFloat0x17C, startValue = self->mFloat0x170, baseValue = self->mFloat0x174, otherValue = self->mFloat0x180;
        f32 callResult = gabi::call<f32>(0x0223A918u, self, baseValue, endValue - startValue, otherValue, (value - midValue) / (maxValue - midValue), maxValue - midValue);
        return startValue + callResult;
    }
    f32 lowValue = self->mFloat0x160, lowStart = self->mFloat0x164;
    if (value > lowValue) {
        f32 startValue = self->mFloat0x170, baseValue = self->mFloat0x174, otherValue = self->mFloat0x168;
        f32 callResult = gabi::call<f32>(0x0223A918u, self, otherValue, startValue - lowStart, baseValue, (value - lowValue) / (midValue - lowValue), midValue - lowValue);
        return lowStart + callResult;
    }
    return lowStart;
}

VERIFY(0x0223AD20, evaluateFloat_0223AD20);

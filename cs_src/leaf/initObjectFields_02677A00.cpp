#include "paintsplash.h"
#include "Class_026783AC.h"

struct FloatConst10095AE4 {
    u8 _pad0x5AE4[0x5AE4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatConst10095AE4, mValue, 0x5AE4);

static u32 initObjectFields_02677A00(Class_026783AC* self)
{
    PAINTSPLASH_FUNC(0x02677A00, u32, self);
    u32 result = gabi::call<u32>(0x0267794C, self, (u32)self->field_0x30);
    self->field_0x30 = 0xFFFFFFFFu, self->field_0x38 = gabi::at<FloatConst10095AE4>(0x10090000u)->mValue,
    self->field_0x2C = 0xFFFFFFFFu, self->field_0x34 = 0xFFFFFFFFu;
    return result;
}

VERIFY(0x02677A00, initObjectFields_02677A00);

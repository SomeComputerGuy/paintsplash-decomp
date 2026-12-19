#include "paintsplash.h"
#include "Class_026617C8.h"

struct ConditionalGlobal02661868 {
    u8 _pad0x50F4[0x50F4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(ConditionalGlobal02661868, mValue, 0x50F4);

static f32 conditionalFloatValue02661868(Class_026617C8* self, u32 carry)
{
    PAINTSPLASH_FUNC(0x02661868, f32, self, carry);
    if (self->field_0x8 == 0) return gabi::at<ConditionalGlobal02661868>(0x10090000)->mValue;
    return gabi::call<f32>(0x021C7A2C, (u32)self->field_0x158, carry);
}

VERIFY(0x02661868, conditionalFloatValue02661868);

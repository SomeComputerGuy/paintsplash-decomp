#include "paintsplash.h"
#include "Class_026617C8.h"

struct ConditionalGlobal02661848 {
    u8 _pad0x50F4[0x50F4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(ConditionalGlobal02661848, mValue, 0x50F4);

static f32 conditionalFloatValue02661848(Class_026617C8* self, u32 carry)
{
    PAINTSPLASH_FUNC(0x02661848, f32, self, carry);
    if (self->field_0x8 == 0) return gabi::at<ConditionalGlobal02661848>(0x10090000)->mValue;
    return gabi::call<f32>(0x021C7A10, (u32)self->field_0x158, carry);
}

VERIFY(0x02661848, conditionalFloatValue02661848);

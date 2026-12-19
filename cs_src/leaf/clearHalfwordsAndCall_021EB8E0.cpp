#include "paintsplash.h"
#include "Class_021EB8E0.h"

static void clearHalfwordsAndCall_021EB8E0(Class_021EB8E0* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x021EB8E0, void, self, value, floatValue);
    if (self->field_0x18 == 0) return;
    gabi::store<u16>(self->field_0x20, 0); gabi::store<u16>(self->field_0x20 + 2u, 0); u32 field0x18 = self->field_0x18;
    gabi::call<void>(0x021EB674, self, field0x18, value, floatValue);
}

VERIFY(0x021EB8E0, clearHalfwordsAndCall_021EB8E0);

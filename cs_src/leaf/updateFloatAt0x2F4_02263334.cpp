#include "paintsplash.h"
#include "Class_02263334.h"

static void updateFloatAt0x2F4_02263334(Class_02263334* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02263334, void, self, value);
    if (self->field_0x2F4 != value)
        self->field_0x54B = 1u, self->mFlags0x524 &= ~4u;
    self->field_0x2F4 = value;
}

VERIFY(0x02263334, updateFloatAt0x2F4_02263334);

#include "paintsplash.h"
#include "Class_02263384.h"

static void updateFloatAt0x2FC_02263384(Class_02263384* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02263384, void, self, value);
    if (self->field_0x2FC != value)
        self->field_0x54B = 1u, self->field_0x524 &= ~4u;
    self->field_0x2FC = value;
}

VERIFY(0x02263384, updateFloatAt0x2FC_02263384);

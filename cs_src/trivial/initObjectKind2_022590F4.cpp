#include "paintsplash.h"
#include "Class_022590F4.h"

static void initObjectKind2_022590F4(Class_022590F4* self, u32 field0x64, f32 field0x5C, u32 field0x60)
{
    PAINTSPLASH_FUNC(0x022590F4, void, self, field0x64, field0x5C, field0x60);
    self->field_0x64 = field0x64, self->field_0x5C = field0x5C, self->field_0x0 = 2u, self->field_0x60 = field0x60;
}

VERIFY(0x022590F4, initObjectKind2_022590F4);

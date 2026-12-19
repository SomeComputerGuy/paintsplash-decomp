#include "paintsplash.h"
#include "Class_022590DC.h"

static void initObjectKind1_022590DC(Class_022590DC* self, u32 field0x64, f32 field0x5C, u32 field0x60)
{
    PAINTSPLASH_FUNC(0x022590DC, void, self, field0x64, field0x5C, field0x60);
    self->field_0x64 = field0x64, self->field_0x5C = field0x5C, self->field_0x0 = 1u, self->field_0x60 = field0x60;
}

VERIFY(0x022590DC, initObjectKind1_022590DC);

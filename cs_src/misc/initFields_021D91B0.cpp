#include "paintsplash.h"
#include "Class_021D91B0.h"

static void initFields_021D91B0(Class_021D91B0* self, u32 field0x4, u32 field0x8, u32 field0xC, u8 field0x2, u8 field0x3)
{
    PAINTSPLASH_FUNC(0x021D91B0, void, self, field0x4, field0x8, field0xC, field0x2, field0x3);
    self->field_0x8 = field0x8, self->field_0xC = field0xC, self->field_0x0 = 0xFFFFu, self->field_0x3 = field0x3, self->field_0x2 = field0x2, self->field_0x4 = field0x4;
}

VERIFY(0x021D91B0, initFields_021D91B0);

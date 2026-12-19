#include "paintsplash.h"
#include "Class_02698FB0.h"

static void initFields_02698FB0(Class_02698FB0* self, u32 value, u32 smallValue)
{
    PAINTSPLASH_FUNC(0x02698FB0, void, self, value, smallValue);
    self->field_0x0 = value; self->field_0x4 = 0; self->field_0xA = 0; self->field_0x6 = (u16)smallValue; self->field_0x8 = 0;
}

VERIFY(0x02698FB0, initFields_02698FB0);

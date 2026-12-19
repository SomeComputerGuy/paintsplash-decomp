#include "paintsplash.h"
#include "Class_021D1D20.h"

static void rotateFieldAndSetFlag_021DF4C0(Class_021D1D20* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x021DF4C0, void, self, flag);
    u32 value = self->field_0x44E0;
    value = (value << 1) | (value >> 31);
    value &= ~1u;
    self->field_0x44E0 = value;
    if (flag != 0) self->field_0x44E0 = value | 1u;
}

VERIFY(0x021DF4C0, rotateFieldAndSetFlag_021DF4C0);

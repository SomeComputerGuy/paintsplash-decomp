#include "paintsplash.h"
#include "Class_026E9C28.h"

static void setmField0x3A4_026E9C28(Class_026E9C28* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9C28, void, self, value);
    if (value == (u32)self->field_0x3A4) return;
    self->field_0x3A4 = value, self->field_0x380 |= 0x8u;
}

VERIFY(0x026E9C28, setmField0x3A4_026E9C28);

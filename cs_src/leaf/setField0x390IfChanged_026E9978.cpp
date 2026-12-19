#include "paintsplash.h"
#include "Class_026E9978.h"

static void setmField0x390_026E9978(Class_026E9978* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9978, void, self, value);
    if (value == (u32)self->field_0x390) return;
    self->field_0x390 = value, self->field_0x380 |= 0x8u;
}

VERIFY(0x026E9978, setmField0x390_026E9978);

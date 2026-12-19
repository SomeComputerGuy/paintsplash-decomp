#include "paintsplash.h"
#include "Class_0269CEB4.h"

static u32 multiplyBytes0x0AAnd0x0B_0269CEA0(Class_0269CEB4* self)
{
    PAINTSPLASH_FUNC(0x0269CEA0, u32, self);
    return ((self->field_0xB * self->field_0xA) << 8) & 0xFFFFFF00u;
}

VERIFY(0x0269CEA0, multiplyBytes0x0AAnd0x0B_0269CEA0);

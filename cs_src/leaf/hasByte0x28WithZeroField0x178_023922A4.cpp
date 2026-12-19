#include "paintsplash.h"
#include "Class_023922A4.h"

static u32 hasByte0x28WithZeroField0x178_023922A4(Class_023922A4* self)
{
    PAINTSPLASH_FUNC(0x023922A4, u32, self);
    if (self->field_0x28 == 0) return 0;
    return self->field_0x178 == 0 ? 1u : 0u;
}

VERIFY(0x023922A4, hasByte0x28WithZeroField0x178_023922A4);

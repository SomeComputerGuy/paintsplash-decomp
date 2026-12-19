#include "paintsplash.h"
#include "Class_0236C1A8.h"

static void setField0x3CIfZero_0236C1A8(Class_0236C1A8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0236C1A8, void, self, value);
    if (self->field_0x3C != 0u) return;
    self->field_0x3C = value;
}

VERIFY(0x0236C1A8, setField0x3CIfZero_0236C1A8);

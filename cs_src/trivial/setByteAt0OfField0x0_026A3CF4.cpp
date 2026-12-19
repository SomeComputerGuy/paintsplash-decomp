#include "paintsplash.h"
#include "Class_026A3CF4.h"

static void setByteAt0OfField0x0_026A3CF4(Class_026A3CF4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CF4, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFFFFFF00u) | (value & 0x000000FFu);
}

VERIFY(0x026A3CF4, setByteAt0OfField0x0_026A3CF4);

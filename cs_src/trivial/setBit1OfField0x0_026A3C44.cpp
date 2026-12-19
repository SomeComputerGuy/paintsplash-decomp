#include "paintsplash.h"
#include "Class_026A3C44.h"

static void setBit1OfField0x0_026A3C44(Class_026A3C44* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C44, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x2u) | ((value << 1) & 0x2u);
}

VERIFY(0x026A3C44, setBit1OfField0x0_026A3C44);

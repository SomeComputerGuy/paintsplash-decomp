#include "paintsplash.h"
#include "Class_023BE924.h"

static void setBit0OfField0x0_026A3C64(Class_023BE924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C64, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x1u) | (value & 0x1u);
}

VERIFY(0x026A3C64, setBit0OfField0x0_026A3C64);

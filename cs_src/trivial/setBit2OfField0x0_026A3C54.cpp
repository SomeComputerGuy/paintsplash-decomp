#include "paintsplash.h"
#include "Class_026A3C54.h"

static void setBit2OfField0x0_026A3C54(Class_026A3C54* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C54, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x4u) | ((value << 2) & 0x4u);
}

VERIFY(0x026A3C54, setBit2OfField0x0_026A3C54);

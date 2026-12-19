#include "paintsplash.h"
#include "Class_023BE924.h"

static void setBit7OfField0x0_026A3C74(Class_023BE924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C74, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x80u) | ((value << 7) & 0x80u);
}

VERIFY(0x026A3C74, setBit7OfField0x0_026A3C74);

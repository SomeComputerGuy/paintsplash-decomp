#include "paintsplash.h"
#include "Class_023BE924.h"

static void setBits8To10OfField0x0_026A3C90(Class_023BE924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C90, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x700u) | ((value << 8) & 0x700u);
}

VERIFY(0x026A3C90, setBits8To10OfField0x0_026A3C90);

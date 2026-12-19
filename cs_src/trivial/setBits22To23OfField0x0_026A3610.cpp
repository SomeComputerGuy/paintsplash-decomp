#include "paintsplash.h"
#include "Class_026A3610.h"

static void setBits22To23OfField0x0_026A3610(Class_026A3610* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3610, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x00C00000u) | ((value << 22) & 0x00C00000u);
}

VERIFY(0x026A3610, setBits22To23OfField0x0_026A3610);

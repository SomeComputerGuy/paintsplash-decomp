#include "paintsplash.h"
#include "Class_026A3600.h"

static void setBits3To5OfField0x0_026A3600(Class_026A3600* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3600, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x38u) | ((value << 3) & 0x38u);
}

VERIFY(0x026A3600, setBits3To5OfField0x0_026A3600);

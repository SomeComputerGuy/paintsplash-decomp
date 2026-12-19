#include "paintsplash.h"
#include "Class_026A35F0.h"

static void setBits0To2OfField0x0_026A35F0(Class_026A35F0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A35F0, void, self, value);
    self->field_0x0 = (self->field_0x0.get() & ~0x7u) | (value & 0x7u);
}

VERIFY(0x026A35F0, setBits0To2OfField0x0_026A35F0);

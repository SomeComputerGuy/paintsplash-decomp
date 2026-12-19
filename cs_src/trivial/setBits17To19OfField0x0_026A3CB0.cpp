#include "paintsplash.h"
#include "Class_023BE924.h"

static void setBits17To19OfField0x0_026A3CB0(Class_023BE924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CB0, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFFF1FFFFu) | (((value << 17) | (value >> 15)) & 0x000E0000u);
}

VERIFY(0x026A3CB0, setBits17To19OfField0x0_026A3CB0);

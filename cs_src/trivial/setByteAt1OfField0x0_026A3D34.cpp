#include "paintsplash.h"
#include "Class_026A3D34.h"

static void setByteAt1OfField0x0_026A3D34(Class_026A3D34* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D34, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFFFF00FFu) | (((value << 8) | (value >> 24)) & 0x0000FF00u);
}

VERIFY(0x026A3D34, setByteAt1OfField0x0_026A3D34);

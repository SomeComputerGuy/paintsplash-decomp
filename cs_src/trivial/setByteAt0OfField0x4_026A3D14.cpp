#include "paintsplash.h"
#include "Class_026A3D14.h"

static void setByteAt0OfField0x4_026A3D14(Class_026A3D14* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D14, void, self, value);
    self->field_0x4 = (self->field_0x4 & 0xFFFFFF00u) | (value & 0x000000FFu);
}

VERIFY(0x026A3D14, setByteAt0OfField0x4_026A3D14);

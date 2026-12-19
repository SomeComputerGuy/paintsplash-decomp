#include "paintsplash.h"
#include "Class_026A3D24.h"

static void setBit3OfField0x0_026A3D24(Class_026A3D24* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D24, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFFFFFFF7u) | (((value << 3) | (value >> 29)) & 0x00000008u);
}

VERIFY(0x026A3D24, setBit3OfField0x0_026A3D24);

#include "paintsplash.h"
#include "Class_026A3D04.h"

static void setByteAt2OfField0x4_026A3D04(Class_026A3D04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D04, void, self, value);
    self->field_0x4 = (self->field_0x4 & 0xFF00FFFFu) | (((value << 16) | (value >> 16)) & 0x00FF0000u);
}

VERIFY(0x026A3D04, setByteAt2OfField0x4_026A3D04);

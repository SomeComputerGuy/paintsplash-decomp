#include "paintsplash.h"
#include "Class_026A3CE4.h"

static void setByteAt2OfField0x0_026A3CE4(Class_026A3CE4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CE4, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFF00FFFFu) | (((value << 16) | (value >> 16)) & 0x00FF0000u);
}

VERIFY(0x026A3CE4, setByteAt2OfField0x0_026A3CE4);

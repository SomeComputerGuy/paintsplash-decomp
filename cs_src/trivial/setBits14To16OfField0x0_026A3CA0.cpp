#include "paintsplash.h"
#include "Class_023BE924.h"

static void setBits14To16OfField0x0_026A3CA0(Class_023BE924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CA0, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFFFE3FFFu) | (((value << 14) | (value >> 18)) & 0x0001C000u);
}

VERIFY(0x026A3CA0, setBits14To16OfField0x0_026A3CA0);

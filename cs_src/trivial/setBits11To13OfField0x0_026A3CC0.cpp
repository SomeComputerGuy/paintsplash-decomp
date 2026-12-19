#include "paintsplash.h"
#include "Class_023BE924.h"

static void setBits11To13OfField0x0_026A3CC0(Class_023BE924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CC0, void, self, value);
    self->field_0x0 = (self->field_0x0 & 0xFFFFC7FFu) | (((value << 11) | (value >> 21)) & 0x00003800u);
}

VERIFY(0x026A3CC0, setBits11To13OfField0x0_026A3CC0);

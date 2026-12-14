#include "paintsplash.h"

struct Flags026A3CC0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3CC0, mField0x0, 0x0);

static void setBits11To13OfField0x0_026A3CC0(Flags026A3CC0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CC0, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFFFFC7FFu) | (((value << 11) | (value >> 21)) & 0x00003800u);
}

VERIFY(0x026A3CC0, setBits11To13OfField0x0_026A3CC0);

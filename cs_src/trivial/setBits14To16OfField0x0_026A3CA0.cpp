#include "paintsplash.h"

struct Flags026A3CA0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3CA0, mField0x0, 0x0);

static void setBits14To16OfField0x0_026A3CA0(Flags026A3CA0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CA0, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFFFE3FFFu) | (((value << 14) | (value >> 18)) & 0x0001C000u);
}

VERIFY(0x026A3CA0, setBits14To16OfField0x0_026A3CA0);

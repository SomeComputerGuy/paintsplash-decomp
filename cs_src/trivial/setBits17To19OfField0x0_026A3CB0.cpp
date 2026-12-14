#include "paintsplash.h"

struct Flags026A3CB0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3CB0, mField0x0, 0x0);

static void setBits17To19OfField0x0_026A3CB0(Flags026A3CB0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CB0, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFFF1FFFFu) | (((value << 17) | (value >> 15)) & 0x000E0000u);
}

VERIFY(0x026A3CB0, setBits17To19OfField0x0_026A3CB0);

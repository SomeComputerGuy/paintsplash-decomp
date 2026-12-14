#include "paintsplash.h"

struct Flags026A3D34 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3D34, mField0x0, 0x0);

static void setByteAt1OfField0x0_026A3D34(Flags026A3D34* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D34, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFFFF00FFu) | (((value << 8) | (value >> 24)) & 0x0000FF00u);
}

VERIFY(0x026A3D34, setByteAt1OfField0x0_026A3D34);

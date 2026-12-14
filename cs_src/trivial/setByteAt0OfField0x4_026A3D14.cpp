#include "paintsplash.h"

struct Flags026A3D14 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Flags026A3D14, mField0x4, 0x4);

static void setByteAt0OfField0x4_026A3D14(Flags026A3D14* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D14, void, self, value);
    self->mField0x4 = (self->mField0x4 & 0xFFFFFF00u) | (value & 0x000000FFu);
}

VERIFY(0x026A3D14, setByteAt0OfField0x4_026A3D14);

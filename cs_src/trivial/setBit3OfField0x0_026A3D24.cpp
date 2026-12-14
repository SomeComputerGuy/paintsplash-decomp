#include "paintsplash.h"

struct Flags026A3D24 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3D24, mField0x0, 0x0);

static void setBit3OfField0x0_026A3D24(Flags026A3D24* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D24, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFFFFFFF7u) | (((value << 3) | (value >> 29)) & 0x00000008u);
}

VERIFY(0x026A3D24, setBit3OfField0x0_026A3D24);

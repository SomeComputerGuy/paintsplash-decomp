#include "paintsplash.h"

struct Flags026A3CE4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3CE4, mField0x0, 0x0);

static void setByteAt2OfField0x0_026A3CE4(Flags026A3CE4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CE4, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFF00FFFFu) | (((value << 16) | (value >> 16)) & 0x00FF0000u);
}

VERIFY(0x026A3CE4, setByteAt2OfField0x0_026A3CE4);

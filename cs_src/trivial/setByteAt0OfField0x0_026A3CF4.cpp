#include "paintsplash.h"

struct Flags026A3CF4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3CF4, mField0x0, 0x0);

static void setByteAt0OfField0x0_026A3CF4(Flags026A3CF4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3CF4, void, self, value);
    self->mField0x0 = (self->mField0x0 & 0xFFFFFF00u) | (value & 0x000000FFu);
}

VERIFY(0x026A3CF4, setByteAt0OfField0x0_026A3CF4);

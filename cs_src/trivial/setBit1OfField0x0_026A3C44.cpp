#include "paintsplash.h"

struct Word026A3C44 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3C44, mField0x0, 0x0);

static void setBit1OfField0x0_026A3C44(Word026A3C44* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C44, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x2u) | ((value << 1) & 0x2u);
}

VERIFY(0x026A3C44, setBit1OfField0x0_026A3C44);

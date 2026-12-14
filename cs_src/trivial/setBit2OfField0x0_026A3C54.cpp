#include "paintsplash.h"

struct Word026A3C54 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3C54, mField0x0, 0x0);

static void setBit2OfField0x0_026A3C54(Word026A3C54* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C54, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x4u) | ((value << 2) & 0x4u);
}

VERIFY(0x026A3C54, setBit2OfField0x0_026A3C54);

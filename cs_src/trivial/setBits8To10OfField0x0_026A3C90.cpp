#include "paintsplash.h"

struct Word026A3C90 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3C90, mField0x0, 0x0);

static void setBits8To10OfField0x0_026A3C90(Word026A3C90* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C90, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x700u) | ((value << 8) & 0x700u);
}

VERIFY(0x026A3C90, setBits8To10OfField0x0_026A3C90);

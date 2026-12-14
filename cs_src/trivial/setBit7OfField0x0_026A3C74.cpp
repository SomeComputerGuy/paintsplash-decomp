#include "paintsplash.h"

struct Word026A3C74 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3C74, mField0x0, 0x0);

static void setBit7OfField0x0_026A3C74(Word026A3C74* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C74, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x80u) | ((value << 7) & 0x80u);
}

VERIFY(0x026A3C74, setBit7OfField0x0_026A3C74);

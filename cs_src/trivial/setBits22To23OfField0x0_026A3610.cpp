#include "paintsplash.h"

struct Word026A3610 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3610, mField0x0, 0x0);

static void setBits22To23OfField0x0_026A3610(Word026A3610* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3610, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x00C00000u) | ((value << 22) & 0x00C00000u);
}

VERIFY(0x026A3610, setBits22To23OfField0x0_026A3610);

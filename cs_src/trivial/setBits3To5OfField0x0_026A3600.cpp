#include "paintsplash.h"

struct Word026A3600 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3600, mField0x0, 0x0);

static void setBits3To5OfField0x0_026A3600(Word026A3600* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3600, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x38u) | ((value << 3) & 0x38u);
}

VERIFY(0x026A3600, setBits3To5OfField0x0_026A3600);

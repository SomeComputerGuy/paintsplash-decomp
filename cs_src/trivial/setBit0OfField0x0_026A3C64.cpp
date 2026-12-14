#include "paintsplash.h"

struct Word026A3C64 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3C64, mField0x0, 0x0);

static void setBit0OfField0x0_026A3C64(Word026A3C64* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3C64, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x1u) | (value & 0x1u);
}

VERIFY(0x026A3C64, setBit0OfField0x0_026A3C64);

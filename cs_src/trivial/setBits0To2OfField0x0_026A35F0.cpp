#include "paintsplash.h"

struct Word026A35F0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A35F0, mField0x0, 0x0);

static void setBits0To2OfField0x0_026A35F0(Word026A35F0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A35F0, void, self, value);
    self->mField0x0 = (self->mField0x0.get() & ~0x7u) | (value & 0x7u);
}

VERIFY(0x026A35F0, setBits0To2OfField0x0_026A35F0);

#include "paintsplash.h"

struct Flags026A3C84 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3C84, mField0x0, 0x0);

static u32 getBit2_026A3C84(Flags026A3C84* self)
{
    PAINTSPLASH_FUNC(0x026A3C84, u32, self);
    return (self->mField0x0 >> 2) & 1u;
}

VERIFY(0x026A3C84, getBit2_026A3C84);

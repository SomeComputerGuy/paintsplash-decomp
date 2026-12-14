#include "paintsplash.h"

struct Fields0272A654 {
    u8 _pad0[0x98];
    be<u32> mField0x98;
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Fields0272A654, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Fields0272A654, mField0x9C, 0x9C);

static Pair32 loadFields_0272A654(Fields0272A654* self)
{
    PAINTSPLASH_FUNC(0x0272A654, Pair32, self);
    return Pair32{self->mField0x98, self->mField0x9C};
}

VERIFY(0x0272A654, loadFields_0272A654);

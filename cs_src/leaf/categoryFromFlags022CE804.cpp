#include "paintsplash.h"

struct Holder022CE804 {
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(Holder022CE804, mFlags, 0x0);

static u32 categoryFromFlags022CE804(Holder022CE804* self)
{
    PAINTSPLASH_FUNC(0x022CE804, u32, self);
    u32 flags = self->mFlags;
    if ((flags & 0x20000u) != 0u) return 10u;
    if ((flags & 0x10000u) != 0u) return 6u;
    return 7u;
}

VERIFY(0x022CE804, categoryFromFlags022CE804);

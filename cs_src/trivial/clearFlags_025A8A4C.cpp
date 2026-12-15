#include "paintsplash.h"

struct Object025A8A4C {
    u8 _pad0x118[0x118];
    be<u16> mFlags0x118;
};

PAINTSPLASH_OFFSET(Object025A8A4C, mFlags0x118, 0x118);

static void clearFlags025A8A4C(Object025A8A4C* self)
{
    PAINTSPLASH_FUNC(0x025A8A4C, void, self);
    self->mFlags0x118 = 0;
}

VERIFY(0x025A8A4C, clearFlags025A8A4C);

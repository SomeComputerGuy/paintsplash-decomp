#include "paintsplash.h"

struct Object0226541C {
    u8 _pad0x384[0x384];
    be<u32> mFlags0x384;
};

PAINTSPLASH_OFFSET(Object0226541C, mFlags0x384, 0x384);

static void setFlags0x384_0226541C(Object0226541C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0226541C, void, self, flags);
    self->mFlags0x384 |= flags;
}

VERIFY(0x0226541C, setFlags0x384_0226541C);

#include "paintsplash.h"

struct Flagged023B9ED0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x95[0x95];
    be<u8> mFlag0xA9;
};

PAINTSPLASH_OFFSET(Flagged023B9ED0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Flagged023B9ED0, mFlag0xA9, 0xA9);

static void setField0x10IfFlagZero_023B9ED0(Flagged023B9ED0* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x023B9ED0, void, self, arg1);
    if (self->mFlag0xA9 == 0u) self->mField0x10 = 0x49u;
    gabi::call<void>(0x0238D46C, self, arg1);
}

VERIFY(0x023B9ED0, setField0x10IfFlagZero_023B9ED0);

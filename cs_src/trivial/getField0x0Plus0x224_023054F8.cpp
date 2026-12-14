#include "paintsplash.h"

struct Field0x0_023054F8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Field0x0_023054F8, mField0x0, 0);

static u32 getField0x0Plus0x224_023054F8(Field0x0_023054F8* self)
{
    PAINTSPLASH_FUNC(0x023054F8, u32, self);
    return self->mField0x0 + 0x224u;
}

VERIFY(0x023054F8, getField0x0Plus0x224_023054F8);

#include "paintsplash.h"

struct Swappable024126B8 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Swappable024126B8, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Swappable024126B8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Swappable024126B8, mField0x0C, 0x0C);

static void swapFields024126B8(Swappable024126B8* self, Swappable024126B8* other)
{
    PAINTSPLASH_FUNC(0x024126B8, void, self, other);
    u32 tmp0x04 = self->mField0x04;
    self->mField0x04 = other->mField0x04;
    other->mField0x04 = tmp0x04;
    u32 tmp0x08 = self->mField0x08;
    self->mField0x08 = other->mField0x08;
    other->mField0x08 = tmp0x08;
    u32 tmp0x0C = self->mField0x0C;
    self->mField0x0C = other->mField0x0C;
    other->mField0x0C = tmp0x0C;
}

VERIFY(0x024126B8, swapFields024126B8);

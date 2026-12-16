#include "paintsplash.h"

struct Swappable023EB064 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Swappable023EB064, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Swappable023EB064, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Swappable023EB064, mField0x0C, 0x0C);

static void swapFields023EB064(Swappable023EB064* self, Swappable023EB064* other)
{
    PAINTSPLASH_FUNC(0x023EB064, void, self, other);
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

VERIFY(0x023EB064, swapFields023EB064);

#include "paintsplash.h"

struct FirstField0258CA2C {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(FirstField0258CA2C, mField0x00, 0x00);
PAINTSPLASH_SIZE(FirstField0258CA2C, 0x04);

static void clearFirstFieldIfPresent_0258CA2C(FirstField0258CA2C* self)
{
    PAINTSPLASH_FUNC(0x0258CA2C, void, self);
    if (!self) return;
    self->mField0x00 = 0;
}

VERIFY(0x0258CA2C, clearFirstFieldIfPresent_0258CA2C);

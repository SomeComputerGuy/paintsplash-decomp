#include "paintsplash.h"

struct FirstField02590160 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(FirstField02590160, mField0x00, 0x00);
PAINTSPLASH_SIZE(FirstField02590160, 0x04);

static void clearFirstFieldIfPresent_02590160(FirstField02590160* self)
{
    PAINTSPLASH_FUNC(0x02590160, void, self);
    if (!self) return;
    self->mField0x00 = 0;
}

VERIFY(0x02590160, clearFirstFieldIfPresent_02590160);

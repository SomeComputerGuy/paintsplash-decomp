#include "paintsplash.h"

struct Owner02114DE8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02114DE8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner02114DE8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner02114DE8, mField0x8, 0x8);

static void clearFields0x0To0x8_02114DE8(Owner02114DE8* self)
{
    PAINTSPLASH_FUNC(0x02114DE8, void, self);
    (self->mField0x8 = 0u, self->mField0x4 = 0u, self->mField0x0 = 0u);
}

VERIFY(0x02114DE8, clearFields0x0To0x8_02114DE8);

#include "paintsplash.h"

struct Object026E9230 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object026E9230, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object026E9230, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object026E9230, mField0x18, 0x18);

static void clearFields0x10To0x18_026E9230(Object026E9230* self)
{
    PAINTSPLASH_FUNC(0x026E9230, void, self);
    self->mField0x10 = 0; self->mField0x14 = 0; self->mField0x18 = 0;
}

VERIFY(0x026E9230, clearFields0x10To0x18_026E9230);

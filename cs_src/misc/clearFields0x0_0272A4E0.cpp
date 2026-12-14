#include "paintsplash.h"

struct Obj0272A4E0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj0272A4E0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0272A4E0, mField0x4, 0x4);

static void clearFields0x0_0272A4E0(Obj0272A4E0* self)
{
    PAINTSPLASH_FUNC(0x0272A4E0, void, self);
    self->mField0x0 = 0; self->mField0x4 = 0;
}

VERIFY(0x0272A4E0, clearFields0x0_0272A4E0);

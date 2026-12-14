#include "paintsplash.h"

struct Object022C63D0 {
    u8 _pad0xBB0[0xBB0];
    be<u32> mField0xBB0;
};

PAINTSPLASH_OFFSET(Object022C63D0, mField0xBB0, 0xBB0);

static void clearField0xBB0_022C63D0(Object022C63D0* self)
{
    PAINTSPLASH_FUNC(0x022C63D0, void, self);
    self->mField0xBB0 = 0;
}

VERIFY(0x022C63D0, clearField0xBB0_022C63D0);

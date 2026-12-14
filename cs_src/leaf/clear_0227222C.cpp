#include "paintsplash.h"

struct ClearField0_0227222C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ClearField0_0227222C, mField0x0, 0x0);

static void clearField0x0_0227222C(ClearField0_0227222C* self)
{
    PAINTSPLASH_FUNC(0x0227222C, void, self);
    self->mField0x0 = 0;
}

VERIFY(0x0227222C, clearField0x0_0227222C);

#include "paintsplash.h"

struct Obj026E6A14 {
    u8 _pad0x1B0[0x1B0];
    be<u32> mField0x1B0;
};

PAINTSPLASH_OFFSET(Obj026E6A14, mField0x1B0, 0x1B0);

static void clearField0x1B0_026E6A14(u32 unusedArgR3, Obj026E6A14* self)
{
    PAINTSPLASH_FUNC(0x026E6A14, void, unusedArgR3, self);
    self->mField0x1B0 = 0u;
}

VERIFY(0x026E6A14, clearField0x1B0_026E6A14);

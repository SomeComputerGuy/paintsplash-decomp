#include "paintsplash.h"

struct Clearable023641E0 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Clearable023641E0, mField0x04, 0x04);

static void clearField0x04_023641E0(Clearable023641E0* self)
{
    PAINTSPLASH_FUNC(0x023641E0, void, self);
    self->mField0x04 = 0u;
}

VERIFY(0x023641E0, clearField0x04_023641E0);

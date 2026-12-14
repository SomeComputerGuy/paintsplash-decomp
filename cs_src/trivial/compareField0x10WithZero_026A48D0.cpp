#include "paintsplash.h"

struct Obj026A48D0 {
    u8 _pad0x10[0x10];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Obj026A48D0, mField0x10, 0x10);

static void compareField0x10WithZero_026A48D0(Obj026A48D0* self)
{
    PAINTSPLASH_FUNC(0x026A48D0, void, self);
    if (self->mField0x10 == 0) {
    }
}

VERIFY(0x026A48D0, compareField0x10WithZero_026A48D0);

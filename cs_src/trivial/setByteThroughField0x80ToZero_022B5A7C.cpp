#include "paintsplash.h"

struct Target022B5A7C {
    be<u8> mField0x0;
};

struct Obj022B5A7C {
    u8 _pad0x80[0x80];
    gptr<Target022B5A7C> mField0x80;
};

PAINTSPLASH_OFFSET(Target022B5A7C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj022B5A7C, mField0x80, 0x80);

static void setByteThroughField0x80ToZero_022B5A7C(Obj022B5A7C* self)
{
    PAINTSPLASH_FUNC(0x022B5A7C, void, self);
    self->mField0x80->mField0x0 = 0;
}

VERIFY(0x022B5A7C, setByteThroughField0x80ToZero_022B5A7C);

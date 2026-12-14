#include "paintsplash.h"

struct Target022B5A6C {
    be<u8> mField0x0;
};

struct Obj022B5A6C {
    u8 _pad0x80[0x80];
    gptr<Target022B5A6C> mField0x80;
};

PAINTSPLASH_OFFSET(Target022B5A6C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj022B5A6C, mField0x80, 0x80);

static void setByteThroughField0x80ToOne_022B5A6C(Obj022B5A6C* self)
{
    PAINTSPLASH_FUNC(0x022B5A6C, void, self);
    self->mField0x80->mField0x0 = 1;
}

VERIFY(0x022B5A6C, setByteThroughField0x80ToOne_022B5A6C);

#include "paintsplash.h"

struct Obj022FF47C {
    u8 _pad0x21[0x21];
    be<u8> mField0x21;
    be<u8> mField0x22;
};

PAINTSPLASH_OFFSET(Obj022FF47C, mField0x21, 0x21);
PAINTSPLASH_OFFSET(Obj022FF47C, mField0x22, 0x22);

static void setByteFields0x21And0x22ToOne_022FF47C(Obj022FF47C* self)
{
    PAINTSPLASH_FUNC(0x022FF47C, void, self);
    self->mField0x21 = 1; self->mField0x22 = 1;
}

VERIFY(0x022FF47C, setByteFields0x21And0x22ToOne_022FF47C);

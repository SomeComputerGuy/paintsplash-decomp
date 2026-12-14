#include "paintsplash.h"

struct Vtable022C4C1C {
    u8 _pad0x54[0x54];
    be<u32> mFunc0x54;
};

struct Object022C4C1C {
    gptr<Vtable022C4C1C> mVtable;
};

PAINTSPLASH_OFFSET(Vtable022C4C1C, mFunc0x54, 0x54);
PAINTSPLASH_OFFSET(Object022C4C1C, mVtable, 0);

static void callVirtual0x54_022C4C1C(Object022C4C1C* self)
{
    PAINTSPLASH_FUNC(0x022C4C1C, void, self);
    gabi::tail_ptr<void>(self->mVtable->mFunc0x54, self);
}

VERIFY(0x022C4C1C, callVirtual0x54_022C4C1C);

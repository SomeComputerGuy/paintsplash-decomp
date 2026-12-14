#include "paintsplash.h"

struct Subobject02658BDC {
    u8 _opaque;
};

struct Owner02658BDC {
    u8 _pad0x44[0x44];
    gptr<Subobject02658BDC> mField0x44;
};

PAINTSPLASH_OFFSET(Owner02658BDC, mField0x44, 0x44);

static u32 getField0x44Plus0x10_02658BDC(Owner02658BDC* self)
{
    PAINTSPLASH_FUNC(0x02658BDC, u32, self);
    return self->mField0x44.v.get() + 0x10u;
}

VERIFY(0x02658BDC, getField0x44Plus0x10_02658BDC);

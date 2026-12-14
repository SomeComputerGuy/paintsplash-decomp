#include "paintsplash.h"

struct Obj0263EC4C {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(Obj0263EC4C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj0263EC4C, mField0x60, 0x60);

static void copyField0x5CTo0x60_0263EC4C(Obj0263EC4C* self)
{
    PAINTSPLASH_FUNC(0x0263EC4C, void, self);
    self->mField0x60 = self->mField0x5C;
}

VERIFY(0x0263EC4C, copyField0x5CTo0x60_0263EC4C);

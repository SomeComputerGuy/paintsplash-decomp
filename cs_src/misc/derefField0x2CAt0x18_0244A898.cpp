#include "paintsplash.h"

struct Deref0244A898Inner {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Deref0244A898Inner, mField0x18, 0x18);

struct Deref0244A898Obj {
    u8 _pad0x2C[0x2C];
    gptr<Deref0244A898Inner> mField0x2C;
};

PAINTSPLASH_OFFSET(Deref0244A898Obj, mField0x2C, 0x2C);

static u32 derefField0x2CAt0x180244A898(Deref0244A898Obj* self)
{
    PAINTSPLASH_FUNC(0x0244A898, u32, self);
    return self->mField0x2C->mField0x18;
}
VERIFY(0x0244A898, derefField0x2CAt0x180244A898);

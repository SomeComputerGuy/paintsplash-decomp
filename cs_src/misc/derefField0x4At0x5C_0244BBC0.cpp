#include "paintsplash.h"

struct Deref0244BBC0Inner {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Deref0244BBC0Inner, mField0x5C, 0x5C);

struct Deref0244BBC0Obj {
    u8 _pad0x4[0x4];
    gptr<Deref0244BBC0Inner> mField0x4;
};

PAINTSPLASH_OFFSET(Deref0244BBC0Obj, mField0x4, 0x4);

static u32 derefField0x4At0x5C0244BBC0(Deref0244BBC0Obj* self)
{
    PAINTSPLASH_FUNC(0x0244BBC0, u32, self);
    return self->mField0x4->mField0x5C;
}
VERIFY(0x0244BBC0, derefField0x4At0x5C0244BBC0);

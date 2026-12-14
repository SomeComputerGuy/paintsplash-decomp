#include "paintsplash.h"

struct Deref0244AF98Inner {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Deref0244AF98Inner, mField0x40, 0x40);

struct Deref0244AF98Obj {
    u8 _pad0x10[0x10];
    gptr<Deref0244AF98Inner> mField0x10;
};

PAINTSPLASH_OFFSET(Deref0244AF98Obj, mField0x10, 0x10);

static u32 derefField0x10At0x400244AF98(Deref0244AF98Obj* self)
{
    PAINTSPLASH_FUNC(0x0244AF98, u32, self);
    return self->mField0x10->mField0x40;
}
VERIFY(0x0244AF98, derefField0x10At0x400244AF98);

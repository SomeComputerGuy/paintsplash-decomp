#include "paintsplash.h"

struct Deref0244B6C8Inner {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Deref0244B6C8Inner, mField0x40, 0x40);

struct Deref0244B6C8Obj {
    u8 _pad0x10[0x10];
    gptr<Deref0244B6C8Inner> mField0x10;
};

PAINTSPLASH_OFFSET(Deref0244B6C8Obj, mField0x10, 0x10);

static u32 derefField0x10At0x400244B6C8(Deref0244B6C8Obj* self)
{
    PAINTSPLASH_FUNC(0x0244B6C8, u32, self);
    return self->mField0x10->mField0x40;
}
VERIFY(0x0244B6C8, derefField0x10At0x400244B6C8);

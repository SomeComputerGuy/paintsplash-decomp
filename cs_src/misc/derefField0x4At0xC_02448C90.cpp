#include "paintsplash.h"

struct Deref02448C90Inner {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Deref02448C90Inner, mField0xC, 0xC);

struct Deref02448C90Obj {
    u8 _pad0x4[0x4];
    gptr<Deref02448C90Inner> mField0x4;
};

PAINTSPLASH_OFFSET(Deref02448C90Obj, mField0x4, 0x4);

static u32 derefField0x4At0xC02448C90(Deref02448C90Obj* self)
{
    PAINTSPLASH_FUNC(0x02448C90, u32, self);
    return self->mField0x4->mField0xC;
}
VERIFY(0x02448C90, derefField0x4At0xC02448C90);

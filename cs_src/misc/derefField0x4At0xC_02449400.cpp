#include "paintsplash.h"

struct Deref02449400Inner {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Deref02449400Inner, mField0xC, 0xC);

struct Deref02449400Obj {
    u8 _pad0x4[0x4];
    gptr<Deref02449400Inner> mField0x4;
};

PAINTSPLASH_OFFSET(Deref02449400Obj, mField0x4, 0x4);

static u32 derefField0x4At0xC02449400(Deref02449400Obj* self)
{
    PAINTSPLASH_FUNC(0x02449400, u32, self);
    return self->mField0x4->mField0xC;
}
VERIFY(0x02449400, derefField0x4At0xC02449400);

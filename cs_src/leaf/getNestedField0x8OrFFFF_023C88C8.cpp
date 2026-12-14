#include "paintsplash.h"

struct Inner023C88C8 {
    u8 _pad0x8[0x8];
    be<u16> mField0x8;
};

struct Object023C88C8 {
    u8 _pad0x30[0x30];
    gptr<Inner023C88C8> mInner0x30;
};

PAINTSPLASH_OFFSET(Inner023C88C8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023C88C8, mInner0x30, 0x30);

static u32 getNestedField0x8OrFFFF_023C88C8(Object023C88C8* self)
{
    PAINTSPLASH_FUNC(0x023C88C8, u32, self);
    Inner023C88C8* inner = self->mInner0x30.get();
    if (!inner) return 0xFFFFu;
    return inner->mField0x8;
}

VERIFY(0x023C88C8, getNestedField0x8OrFFFF_023C88C8);

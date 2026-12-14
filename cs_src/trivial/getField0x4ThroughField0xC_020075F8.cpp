#include "paintsplash.h"

struct Inner020075F8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Outer020075F8 {
    u8 _pad0xC[0xC];
    gptr<Inner020075F8> mField0xC;
};

PAINTSPLASH_OFFSET(Inner020075F8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Outer020075F8, mField0xC, 0xC);

static u32 getField0x4ThroughField0xC_020075F8(Outer020075F8* self)
{
    PAINTSPLASH_FUNC(0x020075F8, u32, self);
    return self->mField0xC->mField0x4;
}

VERIFY(0x020075F8, getField0x4ThroughField0xC_020075F8);

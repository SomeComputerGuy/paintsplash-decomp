#include "paintsplash.h"

struct Inner0237C638 {
    be<u32> mField0x0;
};

struct Mid0237C638 {
    u8 _pad0xD8[0xD8];
    gptr<Inner0237C638> mField0xD8;
};

struct Owner0237C638 {
    u8 _pad0xC[0xC];
    gptr<Mid0237C638> mField0xC;
};

PAINTSPLASH_OFFSET(Inner0237C638, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Mid0237C638, mField0xD8, 0xD8);
PAINTSPLASH_OFFSET(Owner0237C638, mField0xC, 0xC);

static u32 getNestedFieldViaField0xCAnd0xD8_0237C638(Owner0237C638* self)
{
    PAINTSPLASH_FUNC(0x0237C638, u32, self);
    return self->mField0xC->mField0xD8->mField0x0;
}

VERIFY(0x0237C638, getNestedFieldViaField0xCAnd0xD8_0237C638);

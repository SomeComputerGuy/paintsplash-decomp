#include "paintsplash.h"

struct Inner0237C648 {
    be<u32> mField0x0;
};

struct Mid0237C648 {
    u8 _pad0xDC[0xDC];
    gptr<Inner0237C648> mField0xDC;
};

struct Owner0237C648 {
    u8 _pad0xC[0xC];
    gptr<Mid0237C648> mField0xC;
};

PAINTSPLASH_OFFSET(Inner0237C648, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Mid0237C648, mField0xDC, 0xDC);
PAINTSPLASH_OFFSET(Owner0237C648, mField0xC, 0xC);

static u32 getNestedFieldViaField0xCAnd0xDC_0237C648(Owner0237C648* self)
{
    PAINTSPLASH_FUNC(0x0237C648, u32, self);
    return self->mField0xC->mField0xDC->mField0x0;
}

VERIFY(0x0237C648, getNestedFieldViaField0xCAnd0xDC_0237C648);

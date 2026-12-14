#include "paintsplash.h"

struct Leaf02698B7C {
    u8 _pad0x2[0x2];
    be<u8> mField0x2;
};

struct Mid02698B7C {
    u8 _pad0xC[0xC];
    gptr<Leaf02698B7C> mField0xC;
};

struct Root02698B7C {
    u8 _pad0xC[0xC];
    gptr<Mid02698B7C> mField0xC;
};

PAINTSPLASH_OFFSET(Leaf02698B7C, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Mid02698B7C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Root02698B7C, mField0xC, 0xC);

static u32 getNestedByteAtField0x2_02698B7C(Root02698B7C* self)
{
    PAINTSPLASH_FUNC(0x02698B7C, u32, self);
    return self->mField0xC->mField0xC->mField0x2;
}

VERIFY(0x02698B7C, getNestedByteAtField0x2_02698B7C);

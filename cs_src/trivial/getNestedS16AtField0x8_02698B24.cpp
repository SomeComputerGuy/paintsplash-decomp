#include "paintsplash.h"

struct Leaf02698B24 {
    u8 _pad0x8[0x8];
    be<s16> mField0x8;
};

struct Mid02698B24 {
    u8 _pad0xC[0xC];
    gptr<Leaf02698B24> mField0xC;
};

struct Root02698B24 {
    u8 _pad0xC[0xC];
    gptr<Mid02698B24> mField0xC;
};

PAINTSPLASH_OFFSET(Leaf02698B24, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Mid02698B24, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Root02698B24, mField0xC, 0xC);

static s32 getNestedS16AtField0x8_02698B24(Root02698B24* self)
{
    PAINTSPLASH_FUNC(0x02698B24, s32, self);
    return self->mField0xC->mField0xC->mField0x8;
}

VERIFY(0x02698B24, getNestedS16AtField0x8_02698B24);

#include "paintsplash.h"

struct Inner0262EF74 {
    u8 _pad0xE0[0xE0];
    be<u32> mValue;
};

struct Outer0262EF74 {
    u8 _pad0x88[0x88];
    gptr<Inner0262EF74> mInner;
};

PAINTSPLASH_OFFSET(Inner0262EF74, mValue, 0xE0);
PAINTSPLASH_OFFSET(Outer0262EF74, mInner, 0x88);

static u32 getInnerValue_0262EF74(Outer0262EF74* self)
{
    PAINTSPLASH_FUNC(0x0262EF74, u32, self);
    Inner0262EF74* inner = self->mInner.get();
    if (inner == nullptr) return 0x100924D0;
    return inner->mValue;
}

VERIFY(0x0262EF74, getInnerValue_0262EF74);

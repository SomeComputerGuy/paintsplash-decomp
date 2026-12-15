#include "paintsplash.h"

struct Inner02643E6C {
    u8 _pad0x40[0x40];
    be<s32> mField0x40;
};

struct Object02643E6C {
    gptr<Inner02643E6C> mField0x0;
};

PAINTSPLASH_OFFSET(Inner02643E6C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object02643E6C, mField0x0, 0x0);

static s32 getNestedField0x40OrMinus1_02643E6C(Object02643E6C* self)
{
    PAINTSPLASH_FUNC(0x02643E6C, s32, self);
    s32 value = self->mField0x0.get()->mField0x40.get();
    return value < 0 ? -1 : value;
}

VERIFY(0x02643E6C, getNestedField0x40OrMinus1_02643E6C);

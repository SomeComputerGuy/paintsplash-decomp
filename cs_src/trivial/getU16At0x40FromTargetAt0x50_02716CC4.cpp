#include "paintsplash.h"

struct Inner02716CC4 {
    u8 _pad0x40[0x40];
    be<u16> mField0x40;
};

PAINTSPLASH_OFFSET(Inner02716CC4, mField0x40, 0x40);

struct Object02716CC4 {
    u8 _pad0x50[0x50];
    gptr<Inner02716CC4> mTarget0x50;
};

PAINTSPLASH_OFFSET(Object02716CC4, mTarget0x50, 0x50);

static u32 getU16At0x40FromTargetAt0x50_02716CC4(Object02716CC4* self)
{
    PAINTSPLASH_FUNC(0x02716CC4, u32, self);
    Inner02716CC4* target = self->mTarget0x50;
    if (!target) return 0xFFFFu;
    return target->mField0x40;
}

VERIFY(0x02716CC4, getU16At0x40FromTargetAt0x50_02716CC4);

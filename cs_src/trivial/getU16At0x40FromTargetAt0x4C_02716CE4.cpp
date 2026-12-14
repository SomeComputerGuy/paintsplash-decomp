#include "paintsplash.h"

struct Inner02716CE4 {
    u8 _pad0x40[0x40];
    be<u16> mField0x40;
};

PAINTSPLASH_OFFSET(Inner02716CE4, mField0x40, 0x40);

struct Object02716CE4 {
    u8 _pad0x4C[0x4C];
    gptr<Inner02716CE4> mTarget0x4C;
};

PAINTSPLASH_OFFSET(Object02716CE4, mTarget0x4C, 0x4C);

static u32 getU16At0x40FromTargetAt0x4C_02716CE4(Object02716CE4* self)
{
    PAINTSPLASH_FUNC(0x02716CE4, u32, self);
    Inner02716CE4* target = self->mTarget0x4C;
    if (!target) return 0xFFFFu;
    return target->mField0x40;
}

VERIFY(0x02716CE4, getU16At0x40FromTargetAt0x4C_02716CE4);

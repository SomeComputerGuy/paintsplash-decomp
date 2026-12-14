#include "paintsplash.h"

struct Inner02716CA4 {
    u8 _pad0x40[0x40];
    be<u16> mField0x40;
};

PAINTSPLASH_OFFSET(Inner02716CA4, mField0x40, 0x40);

struct Object02716CA4 {
    u8 _pad0x48[0x48];
    gptr<Inner02716CA4> mTarget0x48;
};

PAINTSPLASH_OFFSET(Object02716CA4, mTarget0x48, 0x48);

static u32 getU16At0x40FromTargetAt0x48_02716CA4(Object02716CA4* self)
{
    PAINTSPLASH_FUNC(0x02716CA4, u32, self);
    Inner02716CA4* target = self->mTarget0x48;
    if (!target) return 0xFFFFu;
    return target->mField0x40;
}

VERIFY(0x02716CA4, getU16At0x40FromTargetAt0x48_02716CA4);

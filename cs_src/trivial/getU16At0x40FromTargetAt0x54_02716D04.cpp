#include "paintsplash.h"

struct Inner02716D04 {
    u8 _pad0x40[0x40];
    be<u16> mField0x40;
};

PAINTSPLASH_OFFSET(Inner02716D04, mField0x40, 0x40);

struct Object02716D04 {
    u8 _pad0x54[0x54];
    gptr<Inner02716D04> mTarget0x54;
};

PAINTSPLASH_OFFSET(Object02716D04, mTarget0x54, 0x54);

static u32 getU16At0x40FromTargetAt0x54_02716D04(Object02716D04* self)
{
    PAINTSPLASH_FUNC(0x02716D04, u32, self);
    Inner02716D04* target = self->mTarget0x54;
    if (!target) return 0xFFFFu;
    return target->mField0x40;
}

VERIFY(0x02716D04, getU16At0x40FromTargetAt0x54_02716D04);

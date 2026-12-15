#include "paintsplash.h"

struct Sub020A56AC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct Object020A56AC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x64];
    be<u32> mField0x78;
    u8 _pad0x7C[0xDC];
    be<u32> mField0x158;
};

PAINTSPLASH_OFFSET(Sub020A56AC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object020A56AC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object020A56AC, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object020A56AC, mField0x158, 0x158);

static u32 getSubFieldWord_020A56AC(Object020A56AC* self)
{
    PAINTSPLASH_FUNC(0x020A56AC, u32, self);
    if ((s32)self->mField0x10.get() != 0) {
        return 0;
    }
    Sub020A56AC* sub = gabi::at<Sub020A56AC>(self->mField0x78.get() + 0x3Cu);
    if (gabi::call<u32>(0x020A7280, sub) != 0) {
        return 0;
    }
    if ((sub->mField0xC.get() & 0x80000000u) == 0) {
        return self->mField0x158.get();
    }
    return 0;
}

VERIFY(0x020A56AC, getSubFieldWord_020A56AC);

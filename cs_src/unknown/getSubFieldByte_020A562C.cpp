#include "paintsplash.h"

struct Sub020A562C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct Object020A562C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x64];
    be<u32> mField0x78;
    u8 _pad0x7C[0xDC];
    be<u8> mField0x158;
};

PAINTSPLASH_OFFSET(Sub020A562C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object020A562C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object020A562C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object020A562C, mField0x158, 0x158);

static u32 getSubFieldByte_020A562C(Object020A562C* self)
{
    PAINTSPLASH_FUNC(0x020A562C, u32, self);
    if ((s32)self->mField0x10.get() != 0) {
        return 0;
    }
    Sub020A562C* sub = gabi::at<Sub020A562C>(self->mField0x78.get() + 0x3Cu);
    if (gabi::call<u32>(0x020A7280, sub) != 0) {
        return 0;
    }
    if ((sub->mField0xC.get() & 0x80000000u) == 0) {
        return self->mField0x158.get();
    }
    return 0;
}

VERIFY(0x020A562C, getSubFieldByte_020A562C);

#include "paintsplash.h"

struct Object020A463C {
    u8 _pad0xC[0xC];
    be<s32> mField0xC;
    u8 _pad0x4[0x4];
    be<u8> mField0x14;
    u8 _pad0x1[0x1];
    be<u8> mField0x16;
    u8 _pad0x151[0x151];
    be<u8> mField0x168;
};

PAINTSPLASH_OFFSET(Object020A463C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object020A463C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object020A463C, mField0x16, 0x16);
PAINTSPLASH_OFFSET(Object020A463C, mField0x168, 0x168);

static u32 checkAndActivate_020A463C(Object020A463C* self)
{
    PAINTSPLASH_FUNC(0x020A463C, u32, self);
    if (self->mField0xC == 0) {
        return 0xFFFFFFFFu;
    }
    self->mField0x16 = 1;
    self->mField0x168 = self->mField0x16;
    self->mField0x14 = self->mField0x168;
    return 0;
}

VERIFY(0x020A463C, checkAndActivate_020A463C);

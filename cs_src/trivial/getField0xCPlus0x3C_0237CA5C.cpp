#include "paintsplash.h"

struct Holder0237CA5C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder0237CA5C, mField0xC, 0xC);

static u32 getField0xCPlus0x3C_0237CA5C(Holder0237CA5C* self)
{
    PAINTSPLASH_FUNC(0x0237CA5C, u32, self);
    return self->mField0xC.get() + 0x3Cu;
}

VERIFY(0x0237CA5C, getField0xCPlus0x3C_0237CA5C);

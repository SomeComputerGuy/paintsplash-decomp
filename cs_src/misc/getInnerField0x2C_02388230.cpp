#include "paintsplash.h"

struct Inner02388230 {
    u8 _pad0x2C[0x2C];
    be<u16> mField0x2C;
};

struct Object02388230 {
    u8 _pad0x18[0x18];
    gptr<Inner02388230> mField0x18;
};

PAINTSPLASH_OFFSET(Inner02388230, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02388230, mField0x18, 0x18);

static u32 getInnerField0x2C_02388230(Object02388230* self)
{
    PAINTSPLASH_FUNC(0x02388230, u32, self);
    return self->mField0x18->mField0x2C;
}

VERIFY(0x02388230, getInnerField0x2C_02388230);

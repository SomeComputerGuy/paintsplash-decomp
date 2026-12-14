#include "paintsplash.h"

struct Holder0237CA74 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Holder0237CA74, mField0x1C, 0x1C);

static u32 getField0x1CPlus0x3C_0237CA74(Holder0237CA74* self)
{
    PAINTSPLASH_FUNC(0x0237CA74, u32, self);
    return self->mField0x1C.get() + 0x3Cu;
}

VERIFY(0x0237CA74, getField0x1CPlus0x3C_0237CA74);

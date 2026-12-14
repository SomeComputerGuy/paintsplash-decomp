#include "paintsplash.h"

struct Holder0237CA68 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0237CA68, mField0x14, 0x14);

static u32 getField0x14Plus0x3C_0237CA68(Holder0237CA68* self)
{
    PAINTSPLASH_FUNC(0x0237CA68, u32, self);
    return self->mField0x14.get() + 0x3Cu;
}

VERIFY(0x0237CA68, getField0x14Plus0x3C_0237CA68);

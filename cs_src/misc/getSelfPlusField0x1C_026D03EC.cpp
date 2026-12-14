#include "paintsplash.h"

struct Object026D03EC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object026D03EC, mField0x1C, 0x1C);

static u32 getSelfPlusField0x1C_026D03EC(Object026D03EC* self)
{
    PAINTSPLASH_FUNC(0x026D03EC, u32, self);
    return gabi::ea(self) + self->mField0x1C;
}

VERIFY(0x026D03EC, getSelfPlusField0x1C_026D03EC);

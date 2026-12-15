#include "paintsplash.h"

struct Obj022721EC {
    be<u32> mBits0x0;
};

PAINTSPLASH_OFFSET(Obj022721EC, mBits0x0, 0x0);

static void setBitsByFlag_022721EC(Obj022721EC* self, u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x022721EC, void, self, mask, flag);
    if (flag != 0) self->mBits0x0 |= mask;
    else self->mBits0x0 &= ~mask;
}

VERIFY(0x022721EC, setBitsByFlag_022721EC);

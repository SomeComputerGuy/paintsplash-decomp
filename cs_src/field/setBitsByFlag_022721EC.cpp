#include "paintsplash.h"
#include "Class_022721EC.h"

static void setBitsByFlag_022721EC(Class_022721EC* self, u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x022721EC, void, self, mask, flag);
    if (flag != 0) self->mBits0x0 |= mask;
    else self->mBits0x0 &= ~mask;
}

VERIFY(0x022721EC, setBitsByFlag_022721EC);

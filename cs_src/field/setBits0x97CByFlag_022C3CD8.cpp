#include "paintsplash.h"

struct Obj022C3CD8 {
    u8 _pad0x97C[0x97C];
    be<u32> mBits0x97C;
};

PAINTSPLASH_OFFSET(Obj022C3CD8, mBits0x97C, 0x97C);

static void setBits0x97CByFlag_022C3CD8(Obj022C3CD8* self, u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x022C3CD8, void, self, mask, flag);
    if (flag != 0) self->mBits0x97C |= mask;
    else self->mBits0x97C &= ~mask;
}

VERIFY(0x022C3CD8, setBits0x97CByFlag_022C3CD8);

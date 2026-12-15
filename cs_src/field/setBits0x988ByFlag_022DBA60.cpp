#include "paintsplash.h"

struct Obj022DBA60 {
    u8 _pad0x988[0x988];
    be<u32> mBits0x988;
};

PAINTSPLASH_OFFSET(Obj022DBA60, mBits0x988, 0x988);

static void setBits0x988ByFlag_022DBA60(Obj022DBA60* self, u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x022DBA60, void, self, mask, flag);
    if (flag != 0) self->mBits0x988 |= mask;
    else self->mBits0x988 &= ~mask;
}

VERIFY(0x022DBA60, setBits0x988ByFlag_022DBA60);

#include "paintsplash.h"

struct Owner020B8244 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0x2C[0x4];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Owner020B8244, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Owner020B8244, mField0x30, 0x30);

static void setFields0x28And0x30_020B8244(Owner020B8244* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020B8244, void, self, value);
    self->mField0x30 = value; self->mField0x28 = 0xFFFFFFFFu;
}

VERIFY(0x020B8244, setFields0x28And0x30_020B8244);

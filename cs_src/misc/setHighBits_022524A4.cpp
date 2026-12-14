#include "paintsplash.h"

struct FlaggedBits022524A4 {
    u8 _pad0x10[0x10];
    be<u32> mBits0x10;
};

PAINTSPLASH_OFFSET(FlaggedBits022524A4, mBits0x10, 0x10);

static void setHighBits_022524A4(FlaggedBits022524A4* self, u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x022524A4, void, self, value, flag);
    if (flag != 0) {
        self->mBits0x10 |= value & 0xFFFF0000u;
    } else {
        self->mBits0x10 &= ~(value & 0xFFFF0000u);
    }
}

VERIFY(0x022524A4, setHighBits_022524A4);

#include "paintsplash.h"

struct Object026DC428 {
    u8 _pad0x377[0x377];
    be<u8> mByte0x377;
    u8 _pad0x380[0x8];
    be<u16> mFlags0x380;
};

PAINTSPLASH_OFFSET(Object026DC428, mByte0x377, 0x377);
PAINTSPLASH_OFFSET(Object026DC428, mFlags0x380, 0x380);

static void setByte0x377IfChanged_026DC428(Object026DC428* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026DC428, void, self, value);
    if (value == (u32)self->mByte0x377) return;
    self->mByte0x377 = (u8)value, self->mFlags0x380 |= 0x2u;
}

VERIFY(0x026DC428, setByte0x377IfChanged_026DC428);

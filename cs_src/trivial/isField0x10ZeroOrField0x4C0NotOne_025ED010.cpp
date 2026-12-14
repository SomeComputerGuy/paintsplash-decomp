#include "paintsplash.h"

struct Object025ED010 {
    u8 _pad0x10[0x10];
    be<u8> mByte0x10;
    u8 _pad0x11[0x4C0 - 0x11];
    be<u32> mField0x4C0;
};

PAINTSPLASH_OFFSET(Object025ED010, mByte0x10, 0x10);
PAINTSPLASH_OFFSET(Object025ED010, mField0x4C0, 0x4C0);

static u32 isField0x10ZeroOrField0x4C0NotOne_025ED010(Object025ED010* self)
{
    PAINTSPLASH_FUNC(0x025ED010, u32, self);
    if (self->mByte0x10 == 0u) return 1u;
    return self->mField0x4C0 != 1u ? 1u : 0u;
}

VERIFY(0x025ED010, isField0x10ZeroOrField0x4C0NotOne_025ED010);

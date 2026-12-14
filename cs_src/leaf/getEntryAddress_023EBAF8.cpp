#include "paintsplash.h"

struct Object023EBAF8 {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
};

PAINTSPLASH_OFFSET(Object023EBAF8, mField0x110, 0x110);

static u32 getEntryAddress_023EBAF8(Object023EBAF8* self)
{
    PAINTSPLASH_FUNC(0x023EBAF8, u32, self);
    return gabi::ea(self) + 0x78u + self->mField0x110 * 0x4Cu;
}

VERIFY(0x023EBAF8, getEntryAddress_023EBAF8);

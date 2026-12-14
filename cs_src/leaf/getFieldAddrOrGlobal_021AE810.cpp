#include "paintsplash.h"

struct Object021AE810 {
    u8 _pad0x33A4[0x33A4];
    be<u16> mField0x33A4;
};

PAINTSPLASH_OFFSET(Object021AE810, mField0x33A4, 0x33A4);

static u32 getFieldAddrOrGlobal_021AE810(Object021AE810* self)
{
    PAINTSPLASH_FUNC(0x021AE810, u32, self);
    if (self->mField0x33A4 != 0) {
        return gabi::ea(self) + 0x33A4u;
    }
    return 0x10020C78u;
}

VERIFY(0x021AE810, getFieldAddrOrGlobal_021AE810);

#include "paintsplash.h"

struct Object023866A0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object023866A0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023866A0, mField0x10, 0x10);

static void copyField8ToField10_023866A0(Object023866A0* self)
{
    PAINTSPLASH_FUNC(0x023866A0, void, self);
    self->mField0x10 = self->mField0x8;
}

VERIFY(0x023866A0, copyField8ToField10_023866A0);

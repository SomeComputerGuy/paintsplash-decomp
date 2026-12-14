#include "paintsplash.h"

struct Holder023EC0E8 {
    u8 _pad0x4B0[0x4B0];
    be<u32> mField0x4B0;
};

PAINTSPLASH_OFFSET(Holder023EC0E8, mField0x4B0, 0x4B0);

static void clearField0x4B0_023EC0E8(Holder023EC0E8* self)
{
    PAINTSPLASH_FUNC(0x023EC0E8, void, self);
    self->mField0x4B0 = 0;
}

VERIFY(0x023EC0E8, clearField0x4B0_023EC0E8);

#include "paintsplash.h"

struct Owner024027E8 {
    u8 _pad0x57B8[0x57B8];
    be<u32> mField0x57B8;
};

PAINTSPLASH_OFFSET(Owner024027E8, mField0x57B8, 0x57B8);

static void clearField0x57B8_024027E8(Owner024027E8* self)
{
    PAINTSPLASH_FUNC(0x024027E8, void, self);
    self->mField0x57B8 = 0;
}

VERIFY(0x024027E8, clearField0x57B8_024027E8);

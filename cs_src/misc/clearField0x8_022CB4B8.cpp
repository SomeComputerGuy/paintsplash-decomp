#include "paintsplash.h"

struct Owner022CB4B8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022CB4B8, mField0x8, 0x8);

static void clearField0x8_022CB4B8(Owner022CB4B8* self)
{
    PAINTSPLASH_FUNC(0x022CB4B8, void, self);
    self->mField0x8 = 0u;
}

VERIFY(0x022CB4B8, clearField0x8_022CB4B8);

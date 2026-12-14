#include "paintsplash.h"

struct Object02376498 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02376498, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02376498, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02376498, mField0x10, 0x10);

static void clearThreeFields_02376498(Object02376498* self)
{
    PAINTSPLASH_FUNC(0x02376498, void, self);
    self->mField0x8 = 0, self->mField0xC = 0, self->mField0x10 = 0;
}

VERIFY(0x02376498, clearThreeFields_02376498);

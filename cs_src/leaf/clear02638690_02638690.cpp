#include "paintsplash.h"

struct Object02638690 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02638690, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02638690, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02638690, mField0xC, 0xC);

static void clear02638690_02638690(Object02638690* self)
{
    PAINTSPLASH_FUNC(0x02638690, void, self);
    u32 field = self->mField0x4.get();
    if (field != 0u) gabi::call<void>(0x0241406Cu, field);
    (self->mField0x4 = 0u, self->mField0x8 = 0u, self->mField0xC = 0u);
}

VERIFY(0x02638690, clear02638690_02638690);

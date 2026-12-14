#include "paintsplash.h"

struct InitFields0243BCE4 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    u8 _pad0x2C[8];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(InitFields0243BCE4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(InitFields0243BCE4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(InitFields0243BCE4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(InitFields0243BCE4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(InitFields0243BCE4, mField0x34, 0x34);

static void initFields_0243BCE4(InitFields0243BCE4* self)
{
    PAINTSPLASH_FUNC(0x0243BCE4, void, self);
    self->mField0x24 = 0xFFFFFFFFu, self->mField0x20 = 0u, self->mField0x28 = 0u, self->mField0x1C = 0u, self->mField0x34 = 0u;
}

VERIFY(0x0243BCE4, initFields_0243BCE4);

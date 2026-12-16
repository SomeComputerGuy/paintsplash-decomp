#include "paintsplash.h"

struct KeyInner02353D90 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct KeyOuter02353D90 {
    u8 _pad0xE8[0xE8];
    gptr<KeyInner02353D90> mInner;
};

PAINTSPLASH_OFFSET(KeyInner02353D90, mField0x10, 0x10);
PAINTSPLASH_OFFSET(KeyOuter02353D90, mInner, 0xE8);

static u32 checkKeyField_02353D90(KeyOuter02353D90* self)
{
    PAINTSPLASH_FUNC(0x02353D90, u32, self);
    KeyInner02353D90* inner = self->mInner.get();
    if ((s32)gabi::ea(inner) == 0)
        return 0;
    return (inner->mField0x10 ^ 0x0269914Cu) != 0u ? 1u : 0u;
}

VERIFY(0x02353D90, checkKeyField_02353D90);

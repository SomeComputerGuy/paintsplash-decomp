#include "paintsplash.h"

struct Field0211E5C8 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Field0211E5C8, mField0x18, 0x18);

static u32 isField0x18Zero_0211E5C8(Field0211E5C8* self)
{
    PAINTSPLASH_FUNC(0x0211E5C8, u32, self);
    return self->mField0x18 == 0 ? 1u : 0u;
}

VERIFY(0x0211E5C8, isField0x18Zero_0211E5C8);

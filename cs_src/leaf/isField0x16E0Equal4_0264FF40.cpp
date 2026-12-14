#include "paintsplash.h"

struct Object0264FF40 {
    u8 _pad0x16e0[0x16e0];
    be<u32> mField0x16E0;
};

PAINTSPLASH_OFFSET(Object0264FF40, mField0x16E0, 0x16e0);

static u32 isField0x16E0Equal4_0264FF40(Object0264FF40* self)
{
    PAINTSPLASH_FUNC(0x0264FF40, u32, self);
    return (self->mField0x16E0 ^ 4u) == 0u ? 1u : 0u;
}

VERIFY(0x0264FF40, isField0x16E0Equal4_0264FF40);

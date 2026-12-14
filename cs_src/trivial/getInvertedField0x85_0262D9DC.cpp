#include "paintsplash.h"

struct Holder0262D9DC {
    u8 _pad0x85[0x85];
    be<u8> mField0x85;
};

PAINTSPLASH_OFFSET(Holder0262D9DC, mField0x85, 0x85);

static u32 getInvertedField0x85_0262D9DC(Holder0262D9DC* self)
{
    PAINTSPLASH_FUNC(0x0262D9DC, u32, self);
    return self->mField0x85.get() ^ 1u;
}

VERIFY(0x0262D9DC, getInvertedField0x85_0262D9DC);

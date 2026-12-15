#include "paintsplash.h"

struct Inner02301564 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

struct Object02301564 {
    u8 _pad0x4[0x4];
    gptr<Inner02301564> mField0x4;
};

PAINTSPLASH_OFFSET(Inner02301564, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02301564, mField0x4, 0x4);

static bool hasInnerField0x4CSet_02301564(Object02301564* self)
{
    PAINTSPLASH_FUNC(0x02301564, bool, self);
    if (self->mField0x4.get() == nullptr) return false;
    return self->mField0x4->mField0x4C != 0;
}

VERIFY(0x02301564, hasInnerField0x4CSet_02301564);

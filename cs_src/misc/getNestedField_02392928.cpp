#include "paintsplash.h"

struct NestedInner02392928 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

struct NestedOuter02392928 {
    gptr<NestedInner02392928> mInner;
};

PAINTSPLASH_OFFSET(NestedInner02392928, mField0x58, 0x58);
PAINTSPLASH_OFFSET(NestedOuter02392928, mInner, 0x00);

static u32 getNestedField_02392928(NestedOuter02392928* self)
{
    PAINTSPLASH_FUNC(0x02392928, u32, self);
    NestedInner02392928* inner = self->mInner.get();
    if ((s32)gabi::ea(inner) == 0)
        return 0;
    u32 offset = inner->mField0x58;
    if ((s32)offset == 0)
        return 0;
    return gabi::ea(inner) + 0x58u + offset;
}

VERIFY(0x02392928, getNestedField_02392928);

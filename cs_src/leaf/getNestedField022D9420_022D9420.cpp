#include "paintsplash.h"

struct NestedLeaf022D9420 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct NestedMiddle022D9420 {
    gptr<NestedLeaf022D9420> mField0x0;
};

struct NestedOuter022D9420 {
    u8 _pad0xC[0xC];
    gptr<NestedMiddle022D9420> mField0xC;
};

PAINTSPLASH_OFFSET(NestedLeaf022D9420, mField0x4, 0x4);
PAINTSPLASH_OFFSET(NestedMiddle022D9420, mField0x0, 0x0);
PAINTSPLASH_OFFSET(NestedOuter022D9420, mField0xC, 0xC);

static u32 getNestedField022D9420_022D9420(NestedOuter022D9420* self)
{
    PAINTSPLASH_FUNC(0x022D9420, u32, self);
    return self->mField0xC->mField0x0->mField0x4;
}

VERIFY(0x022D9420, getNestedField022D9420_022D9420);

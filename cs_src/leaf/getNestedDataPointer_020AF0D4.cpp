#include "paintsplash.h"

struct Nested020AF0D4 {
    be<u32> mTag0x0;
    be<u32> mValue0x4;
};

struct Object020AF0D4 {
    u8 _pad0x34[0x34];
    gptr<Nested020AF0D4> mNested0x34;
};

PAINTSPLASH_OFFSET(Nested020AF0D4, mTag0x0, 0x0);
PAINTSPLASH_OFFSET(Nested020AF0D4, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Object020AF0D4, mNested0x34, 0x34);

static u32 getNestedDataPointer_020AF0D4(Object020AF0D4* self)
{
    PAINTSPLASH_FUNC(0x020AF0D4, u32, self);
    Nested020AF0D4* nested = self->mNested0x34;
    if (nested->mTag0x0 > 11u) return nested->mValue0x4;
    return gabi::ea(nested) + 4u;
}

VERIFY(0x020AF0D4, getNestedDataPointer_020AF0D4);

#include "paintsplash.h"

struct Nested020B4504 {
    be<u32> mTag0x0;
    be<u32> mValue0x4;
};

struct Object020B4504 {
    u8 _pad0x14[0x14];
    gptr<Nested020B4504> mNested0x14;
};

PAINTSPLASH_OFFSET(Nested020B4504, mTag0x0, 0x0);
PAINTSPLASH_OFFSET(Nested020B4504, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Object020B4504, mNested0x14, 0x14);

static u32 getNestedDataPointer_020B4504(Object020B4504* self)
{
    PAINTSPLASH_FUNC(0x020B4504, u32, self);
    Nested020B4504* nested = self->mNested0x14;
    if (nested->mTag0x0 > 11u) return nested->mValue0x4;
    return gabi::ea(nested) + 4u;
}

VERIFY(0x020B4504, getNestedDataPointer_020B4504);

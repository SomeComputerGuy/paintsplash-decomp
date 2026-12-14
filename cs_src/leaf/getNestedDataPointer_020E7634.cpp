#include "paintsplash.h"

struct Nested020E7634 {
    be<u32> mTag0x0;
    be<u32> mValue0x4;
};

struct Object020E7634 {
    u8 _pad0x1F24[0x1F24];
    gptr<Nested020E7634> mNested0x1F24;
};

PAINTSPLASH_OFFSET(Nested020E7634, mTag0x0, 0x0);
PAINTSPLASH_OFFSET(Nested020E7634, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Object020E7634, mNested0x1F24, 0x1F24);

static u32 getNestedDataPointer_020E7634(Object020E7634* self)
{
    PAINTSPLASH_FUNC(0x020E7634, u32, self);
    Nested020E7634* nested = self->mNested0x1F24;
    if (nested->mTag0x0 > 11u) return nested->mValue0x4;
    return gabi::ea(nested) + 4u;
}

VERIFY(0x020E7634, getNestedDataPointer_020E7634);

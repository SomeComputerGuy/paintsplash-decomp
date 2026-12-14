#include "paintsplash.h"

struct Table020FC234 {
    be<u32> mKind;
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Table020FC234, mKind, 0x0);
PAINTSPLASH_OFFSET(Table020FC234, mBase, 0x4);

static u32 getIndexedBase_020FC234(Table020FC234* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020FC234, u32, self, index);
    if (self->mKind > 11u) return self->mBase + index;
    return gabi::ea(self) + 4u + index;
}

VERIFY(0x020FC234, getIndexedBase_020FC234);

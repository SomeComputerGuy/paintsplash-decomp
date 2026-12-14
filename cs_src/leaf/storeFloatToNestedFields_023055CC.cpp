#include "paintsplash.h"

struct Inner023055CC {
    u8 _pad0x234[0x234];
    be<f32> mValues[3];
};

struct Outer023055CC {
    gptr<Inner023055CC> mPtr0x0;
};

PAINTSPLASH_OFFSET(Inner023055CC, mValues, 0x234);
PAINTSPLASH_OFFSET(Outer023055CC, mPtr0x0, 0x0);

static void storeFloatToNestedFields_023055CC(Outer023055CC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023055CC, void, self, value);
    Inner023055CC* inner = self->mPtr0x0.get();
    if (!inner) return;
    for (u32 i = 0; i < 3u; ++i) inner->mValues[i] = value;
}

VERIFY(0x023055CC, storeFloatToNestedFields_023055CC);

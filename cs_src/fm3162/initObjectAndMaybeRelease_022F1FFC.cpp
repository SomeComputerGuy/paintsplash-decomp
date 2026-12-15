#include "paintsplash.h"

struct Object022F1FFC {
    u8 _pad0x18[0x18];
    be<u32> mVtable0x18;
};

PAINTSPLASH_OFFSET(Object022F1FFC, mVtable0x18, 0x18);

static void initObjectAndMaybeRelease_022F1FFC(Object022F1FFC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F1FFC, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x18 = 0x100348B8u;
    gabi::call<void>(0x022F1F1C, self);
    gabi::call<void>(0x022F7F2C, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F1FFC, initObjectAndMaybeRelease_022F1FFC);

#include "paintsplash.h"
#include "Class_022F1FFC.h"

static void initObjectAndMaybeRelease_022F1FFC(Class_022F1FFC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F1FFC, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x18 = 0x100348B8u;
    gabi::call<void>(0x022F1F1C, self);
    gabi::call<void>(0x022F7F2C, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F1FFC, initObjectAndMaybeRelease_022F1FFC);

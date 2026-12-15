#include "paintsplash.h"

struct Object022F92E8 {
    u8 _pad0x18[0x18];
    be<u32> mVtable0x18;
};

PAINTSPLASH_OFFSET(Object022F92E8, mVtable0x18, 0x18);

static void initSubObjectAndMaybeRelease_022F92E8(Object022F92E8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F92E8, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x18 = 0x10035194u;
    gabi::call<void>(0x022F76AC, gabi::at<u8>(gabi::ea(self) + 0x1Cu));
    gabi::call<void>(0x022F77B8, gabi::at<u8>(gabi::ea(self) + 0x1Cu), 2u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F92E8, initSubObjectAndMaybeRelease_022F92E8);

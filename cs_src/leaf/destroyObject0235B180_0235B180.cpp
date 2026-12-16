#include "paintsplash.h"

struct Self0235B180 {
    u8 _pad0x38[0x38];
    be<u32> mVtable0x38;
};

PAINTSPLASH_OFFSET(Self0235B180, mVtable0x38, 0x38);

static void destroyObject0235B180(Self0235B180* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235B180, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0235B130, (self->mVtable0x38 = 0x100398DCu, self));
    gabi::call<void>(0x02374584, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0235B180, destroyObject0235B180);

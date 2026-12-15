#include "paintsplash.h"

struct Self0235BA90 {
    u8 _pad0x38[0x38];
    be<u32> mVtable0x38;
};

PAINTSPLASH_OFFSET(Self0235BA90, mVtable0x38, 0x38);

static void destroyObject0235BA90(Self0235BA90* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235BA90, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0235BA1C, (self->mVtable0x38 = 0x100399F8u, self));
    gabi::call<void>(0x02374584, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0235BA90, destroyObject0235BA90);
